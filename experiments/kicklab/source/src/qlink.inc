// SPDX-License-Identifier: AGPL-3.0-or-later
// Custom/Screen workflow adapted from KICK's knobedit page.
namespace {
bool validQLinkTarget(const QLinkTarget& target){
    const int parameter=int(target.parameter);
    if(parameter<0||parameter>int(QLinkParameter::Insert)||target.pad<0||target.pad>=Pads||
       target.slot<0||target.slot>=InsertSlots||target.control<0||target.control>=InsertParameters)
        return false;
    if(target.parameter!=QLinkParameter::Insert)return target.effect==InsertEffect::None;
    const int effect=int(target.effect);
    return effect>0&&effect<int(InsertEffect::Count)&&target.control<insertParameterCount(target.effect);
}

template<typename State>
auto linkParameter(State& state,const QLinkTarget& target){
    // Both UI reads and the render-locked write use the same value and scale.
    struct Parameter { decltype(&state.volume) value=nullptr; double minimum=0, maximum=1; };
    auto& edit=state.edits[target.pad];
    auto& track=state.sequences[state.sequence].tracks[target.pad];
    switch(target.parameter){
    case QLinkParameter::Master: return Parameter{&state.volume};
    case QLinkParameter::TrackLevel: return Parameter{&track.level};
    case QLinkParameter::TrackPan: return Parameter{&track.pan,-1,1};
    case QLinkParameter::PadGain: return Parameter{&edit.gain,0,2};
    case QLinkParameter::PadPan: return Parameter{&edit.pan,-1,1};
    case QLinkParameter::Pitch: return Parameter{&edit.semitones,-24,24};
    case QLinkParameter::Attack: return Parameter{&edit.attack};
    case QLinkParameter::Decay: return Parameter{&edit.decay};
    case QLinkParameter::Sustain: return Parameter{&edit.sustain};
    case QLinkParameter::Release: return Parameter{&edit.release};
    case QLinkParameter::Insert:{
        auto& insert=edit.inserts[target.slot];
        if(insert.effect==target.effect)return Parameter{&insert.parameters[target.control]};
        return Parameter{};
    }
    default: return Parameter{};
    }
}
}

double customQLinkValue(const Snapshot& snapshot,int index){
    if(index<0||index>=CustomQLinks)return -1;
    const auto& target=snapshot.programs[snapshot.program].qLinks[index];
    const auto binding=linkParameter(snapshot,target);
    return binding.value?(*binding.value-binding.minimum)/(binding.maximum-binding.minimum):-1;
}

void Engine::setCustomQLinksEnabled(bool enabled){
    std::lock_guard<std::mutex> lock(impl->mutex);
    auto& state=impl->state;
    state.programs[state.program].customQLinks=enabled;
}
bool Engine::customQLinksEnabled(){
    std::lock_guard<std::mutex> lock(impl->mutex);
    const auto& state=impl->state;
    return state.programs[state.program].customQLinks;
}
bool Engine::setQLinkTarget(int index,QLinkTarget target,int expectedProgram){
    if(index<0||index>=CustomQLinks||!validQLinkTarget(target))return false;
    std::lock_guard<std::mutex> lock(impl->mutex);
    auto& state=impl->state;
    if(expectedProgram>=0&&state.program!=expectedProgram)return false;
    if(target.parameter!=QLinkParameter::None&&!linkParameter(state,target).value)return false;
    state.programs[state.program].qLinks[index]=target;
    return true;
}
bool Engine::setCustomQLink(int index,double value,bool relative,int automationStep){
    if(index<0||index>=CustomQLinks||!std::isfinite(value))return false;
    std::scoped_lock lock(impl->mutex,impl->audioMutex);
    auto& state=impl->state;
    const auto& target=state.programs[state.program].qLinks[index];
    const auto binding=linkParameter(state,target);
    if(!binding.value)return false;

    const auto parameter=target.parameter;
    const double scale=binding.maximum-binding.minimum;
    const double current=(*binding.value-binding.minimum)/scale;
    const double normalized=std::clamp(relative?current+value/(parameter==QLinkParameter::Pitch?48.:100.):value,0.,1.);
    *binding.value=parameter==QLinkParameter::Pitch?
        std::round(binding.minimum+normalized*scale):binding.minimum+normalized*scale;

    const int pad=target.pad;
    auto& sequence=state.sequences[state.sequence];
    const int step=automationStep<0?-1:state.playing&&state.step>=0?
        state.playBar*Steps+state.step:state.viewBar*Steps+automationStep;
    if(parameter==QLinkParameter::TrackLevel||parameter==QLinkParameter::TrackPan){
        if(sequence.activeStep(step)){
            auto& lane=sequence.trackAutomation[pad];
            auto& points=parameter==QLinkParameter::TrackLevel?lane.level:lane.pan;
            points.set(step,int(std::lround(normalized*AutomationResolution)));
        }
        impl->clearPadMeters(pad);
    }else if(parameter==QLinkParameter::Master){
        state.preLimiterPeak=state.peak=state.limiterReductionDb=0;
        impl->preMeterHold=impl->outMeterHold=0;
    }else{
        const auto& edit=state.edits[pad];
        impl->banks[state.program][pad].edit=impl->players[pad]->edit=edit;
        if(parameter==QLinkParameter::Insert){
            impl->players[pad]->effects->setEffectParameter(target.slot,target.control,float(normalized));
            impl->appliedEffectAutomation[pad][target.slot][target.control]=-2;
            writeEffectPoint(sequence,pad,target.slot,target.control,step,normalized);
        }
        impl->clearPadMeters(pad);
    }
    return true;
}
