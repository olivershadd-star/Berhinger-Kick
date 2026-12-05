// SPDX-License-Identifier: AGPL-3.0-or-later
#include "AudIO.h"
#include "airwindows/audioeffectx.h"
#include <set>

#define __audioeffect__
namespace kickfx_BiquadOneHalf {
#include "BiquadOneHalf/BiquadOneHalf.h"
REG_AIRWIN(BiquadOneHalf, Effect)
#include "BiquadOneHalf/BiquadOneHalf.cpp"
#include "BiquadOneHalf/BiquadOneHalfProc.cpp"
}
namespace kickfx_ZLowpass2 {
#include "ZLowpass2/ZLowpass2.h"
REG_AIRWIN(ZLowpass2, Effect)
#include "ZLowpass2/ZLowpass2.cpp"
#include "ZLowpass2/ZLowpass2Proc.cpp"
}
namespace kickfx_ZHighpass2 {
#include "ZHighpass2/ZHighpass2.h"
REG_AIRWIN(ZHighpass2, Effect)
#include "ZHighpass2/ZHighpass2.cpp"
#include "ZHighpass2/ZHighpass2Proc.cpp"
}
namespace kickfx_ZBandpass2 {
#include "ZBandpass2/ZBandpass2.h"
REG_AIRWIN(ZBandpass2, Effect)
#include "ZBandpass2/ZBandpass2.cpp"
#include "ZBandpass2/ZBandpass2Proc.cpp"
}
namespace kickfx_ZNotch2 {
#include "ZNotch2/ZNotch2.h"
REG_AIRWIN(ZNotch2, Effect)
#include "ZNotch2/ZNotch2.cpp"
#include "ZNotch2/ZNotch2Proc.cpp"
}
namespace kickfx_Isolator2 {
#include "Isolator2/Isolator2.h"
REG_AIRWIN(Isolator2, Effect)
#include "Isolator2/Isolator2.cpp"
#include "Isolator2/Isolator2Proc.cpp"
}
namespace kickfx_Capacitor2 {
#include "Capacitor2/Capacitor2.h"
REG_AIRWIN(Capacitor2, Effect)
#include "Capacitor2/Capacitor2.cpp"
#include "Capacitor2/Capacitor2Proc.cpp"
}
namespace kickfx_ResEQ {
#include "ResEQ/ResEQ.h"
REG_AIRWIN(ResEQ, Effect)
#include "ResEQ/ResEQ.cpp"
#include "ResEQ/ResEQProc.cpp"
}
namespace kickfx_Air2 {
#include "Air2/Air2.h"
REG_AIRWIN(Air2, Effect)
#include "Air2/Air2.cpp"
#include "Air2/Air2Proc.cpp"
}
namespace kickfx_BassKit {
#include "BassKit/BassKit.h"
REG_AIRWIN(BassKit, Effect)
#include "BassKit/BassKit.cpp"
#include "BassKit/BassKitProc.cpp"
}
namespace kickfx_BassDrive {
#include "BassDrive/BassDrive.h"
REG_AIRWIN(BassDrive, Effect)
#include "BassDrive/BassDrive.cpp"
#include "BassDrive/BassDriveProc.cpp"
}
namespace kickfx_PurestAir {
#include "PurestAir/PurestAir.h"
REG_AIRWIN(PurestAir, Effect)
#include "PurestAir/PurestAir.cpp"
#include "PurestAir/PurestAirProc.cpp"
}
namespace kickfx_EQ {
#include "EQ/EQ.h"
REG_AIRWIN(EQ, Effect)
#include "EQ/EQ.cpp"
#include "EQ/EQProc.cpp"
}
namespace kickfx_MackEQ {
#include "MackEQ/MackEQ.h"
REG_AIRWIN(MackEQ, Effect)
#include "MackEQ/MackEQ.cpp"
#include "MackEQ/MackEQProc.cpp"
}
namespace kickfx_ToneSlant {
#include "ToneSlant/ToneSlant.h"
REG_AIRWIN(ToneSlant, Effect)
#include "ToneSlant/ToneSlant.cpp"
#include "ToneSlant/ToneSlantProc.cpp"
}
namespace kickfx_ADClip7 {
#include "ADClip7/ADClip7.h"
REG_AIRWIN(ADClip7, Effect)
#include "ADClip7/ADClip7.cpp"
#include "ADClip7/ADClip7Proc.cpp"
}
namespace kickfx_ClipOnly2 {
#include "ClipOnly2/ClipOnly2.h"
REG_AIRWIN(ClipOnly2, Effect)
#include "ClipOnly2/ClipOnly2.cpp"
#include "ClipOnly2/ClipOnly2Proc.cpp"
}
namespace kickfx_Compresaturator {
#include "Compresaturator/Compresaturator.h"
REG_AIRWIN(Compresaturator, Effect)
#include "Compresaturator/Compresaturator.cpp"
#include "Compresaturator/CompresaturatorProc.cpp"
}
namespace kickfx_Dynamics {
#include "Dynamics/Dynamics.h"
REG_AIRWIN(Dynamics, Effect)
#include "Dynamics/Dynamics.cpp"
#include "Dynamics/DynamicsProc.cpp"
}
namespace kickfx_Logical4 {
#include "Logical4/Logical4.h"
REG_AIRWIN(Logical4, Effect)
#include "Logical4/Logical4.cpp"
#include "Logical4/Logical4Proc.cpp"
}
namespace kickfx_Pressure4 {
#include "Pressure4/Pressure4.h"
REG_AIRWIN(Pressure4, Effect)
#include "Pressure4/Pressure4.cpp"
#include "Pressure4/Pressure4Proc.cpp"
}
namespace kickfx_Pop {
#include "Pop/Pop.h"
REG_AIRWIN(Pop, Effect)
#include "Pop/Pop.cpp"
#include "Pop/PopProc.cpp"
}
namespace kickfx_Thunder {
#include "Thunder/Thunder.h"
REG_AIRWIN(Thunder, Effect)
#include "Thunder/Thunder.cpp"
#include "Thunder/ThunderProc.cpp"
}
#undef __audioeffect__

// References from the catalog keep these registrations linked in the static library.
void linkKickEffects1(){}
