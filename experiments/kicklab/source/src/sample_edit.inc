// SPDX-License-Identifier: AGPL-3.0-or-later
// Region operations adapted from KICK Claude V1 sample_edit.inc.
namespace {
void writeLe32(unsigned char* bytes,uint32_t value){
    for(unsigned i=0;i<4;++i)bytes[i]=static_cast<unsigned char>(value>>(i*8));
}

std::filesystem::path writeSampleRevision(const std::string& folder,const std::string& source,
                                          const char* suffix,const AudioFile<float>& audio){
    static_assert(sizeof(float)==4&&std::numeric_limits<float>::is_iec559,"WAV requires IEEE-754 float");
    const auto directory=std::filesystem::absolute(std::filesystem::u8path(folder));
    std::filesystem::create_directories(directory);
    auto stem=std::filesystem::u8path(source).stem().u8string();
    if(stem.size()>100)stem="Sample";

    const size_t frames=audio.samples[0].size();
    const uint32_t dataSize=uint32_t(frames*8);
    // Stereo float PCM at the engine rate, with an IEEE-float fact chunk.
    std::array<unsigned char,56> header{};
    std::memcpy(header.data(),"RIFF",4);
    writeLe32(header.data()+4,48+dataSize);
    std::memcpy(header.data()+8,"WAVEfmt ",8);
    writeLe32(header.data()+16,16);
    header[20]=3;
    header[22]=2;
    writeLe32(header.data()+24,Rate);
    writeLe32(header.data()+28,Rate*8);
    header[32]=8;
    header[34]=32;
    std::memcpy(header.data()+36,"fact",4);
    writeLe32(header.data()+40,4);
    writeLe32(header.data()+44,uint32_t(frames));
    std::memcpy(header.data()+48,"data",4);
    writeLe32(header.data()+52,dataSize);

    for(int index=1;index<=99999;++index){
        auto path=directory/std::filesystem::u8path(stem+"-"+suffix+"-"+std::to_string(index)+".wav");
        // Exclusive creation keeps other copies and the source intact even
        // when two instances edit samples in the same library.
#ifdef _WIN32
        std::FILE* file=_wfopen(path.c_str(),L"wbx");
#else
        std::FILE* file=std::fopen(path.c_str(),"wbx");
#endif
        if(!file){
            if(errno==EEXIST)continue;
            throw std::runtime_error("Impossible de créer le WAV dans le dossier Éditions.");
        }

        bool written=std::fwrite(header.data(),1,header.size(),file)==header.size();
        constexpr size_t framesPerChunk=1024;
        std::array<unsigned char,8*framesPerChunk> chunk;
        for(size_t start=0;written&&start<frames;start+=framesPerChunk){
            const size_t count=std::min(framesPerChunk,frames-start);
            for(size_t frame=0;frame<count;++frame){
                for(size_t channel=0;channel<2;++channel){
                    uint32_t bits=0;
                    std::memcpy(&bits,&audio.samples[channel][start+frame],sizeof(bits));
                    writeLe32(chunk.data()+8*frame+4*channel,bits);
                }
            }
            written=std::fwrite(chunk.data(),8,count,file)==count;
        }
        if(std::fclose(file)==0&&written)return path;
        std::error_code ignored;
        std::filesystem::remove(path,ignored);
        throw std::runtime_error("Écriture incomplète du WAV édité.");
    }
    throw std::runtime_error("Trop de versions de ce sample dans le dossier Éditions.");
}
}

bool Engine::editSample(int pad,SampleEditAction action,const std::string& folder,std::string& error){
    if(pad<0||pad>=Pads){error="Pad invalide.";return false;}
    std::filesystem::path output;
    try{
        Impl::SampleReplacement target{0,pad,0};
        {
            std::lock_guard<std::mutex> lock(impl->mutex);
            target.program=impl->state.program;
            const auto& bank=impl->banks[target.program][pad];
            if(!bank.layers[0].loaded){error="Charge un WAV dans la couche principale du pad.";return false;}
            target.expectedSource=bank.layers[0].path;
            target.region={bank.edit.start,bank.edit.end};
        }
        target.undo=Impl::SampleUndo{target.expectedSource,target.region};

        // Decode and process on the command thread, outside the render lock.
        auto audio=decode(target.expectedSource);
        const int frames=audio->getNumSamplesPerChannel();
        const int first=std::min(frames-1,int(target.region.start*frames));
        const int end=std::clamp(int(std::ceil(target.region.end*frames)),first+1,frames);
        const int length=end-first;
        const char* suffix=nullptr;
        switch(action){
        case SampleEditAction::KeepRegion:
            suffix="selection";
            for(auto& samples:audio->samples)
                samples=std::vector<float>(samples.begin()+first,samples.begin()+end);
            target.region={};
            break;
        case SampleEditAction::Reverse:
            suffix="inverse";
            for(auto& samples:audio->samples)std::reverse(samples.begin()+first,samples.begin()+end);
            break;
        case SampleEditAction::FadeIn:
        case SampleEditAction::FadeOut:
            suffix=action==SampleEditAction::FadeIn?"fondu-in":"fondu-out";
            for(auto& samples:audio->samples){
                for(int i=0;i<length;++i){
                    const int ramp=action==SampleEditAction::FadeIn?i:length-1-i;
                    samples[first+i]*=float(ramp)/std::max(1,length-1);
                }
            }
            break;
        default:
            error="Action d'édition invalide.";
            return false;
        }
        output=writeSampleRevision(folder,target.expectedSource,suffix,*audio);
        if(impl->installSample(std::move(target),output.u8string(),std::move(audio),error))return true;
    }catch(const std::exception& exception){
        error=exception.what();
    }
    if(!output.empty()){
        std::error_code ignored;
        std::filesystem::remove(output,ignored);
    }
    return false;
}

bool Engine::canUndoSampleEdit(int pad){
    if(pad<0||pad>=Pads)return false;
    std::lock_guard<std::mutex> lock(impl->mutex);
    return impl->banks[impl->state.program][pad].sampleUndo.has_value();
}

bool Engine::undoSampleEdit(int pad,std::string& error){
    if(pad<0||pad>=Pads){error="Pad invalide.";return false;}
    try{
        Impl::SampleReplacement target{0,pad,0};
        std::string previousPath;
        {
            std::lock_guard<std::mutex> lock(impl->mutex);
            target.program=impl->state.program;
            const auto& bank=impl->banks[target.program][pad];
            if(!bank.sampleUndo){error="Aucune édition de ce pad à annuler.";return false;}
            target.expectedSource=bank.layers[0].path;
            previousPath=bank.sampleUndo->path;
            target.region=bank.sampleUndo->region;
        }
        auto audio=decode(previousPath);
        return impl->installSample(std::move(target),previousPath,std::move(audio),error);
    }catch(const std::exception& exception){
        error=exception.what();
        return false;
    }
}
