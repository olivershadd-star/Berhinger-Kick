// SPDX-License-Identifier: AGPL-3.0-or-later
#include "AudIO.h"
#include "airwindows/audioeffectx.h"
#include <set>

#define __audioeffect__
namespace kickfx_MV {
#include "MV/MV.h"
REG_AIRWIN(MV, Effect)
#include "MV/MV.cpp"
#include "MV/MVProc.cpp"
}
namespace kickfx_MatrixVerb {
#include "MatrixVerb/MatrixVerb.h"
REG_AIRWIN(MatrixVerb, Effect)
#include "MatrixVerb/MatrixVerb.cpp"
#include "MatrixVerb/MatrixVerbProc.cpp"
}
namespace kickfx_ADT {
#include "ADT/ADT.h"
REG_AIRWIN(ADT, Effect)
#include "ADT/ADT.cpp"
#include "ADT/ADTProc.cpp"
}
namespace kickfx_BrightAmbience2 {
#include "BrightAmbience2/BrightAmbience2.h"
REG_AIRWIN(BrightAmbience2, Effect)
#include "BrightAmbience2/BrightAmbience2.cpp"
#include "BrightAmbience2/BrightAmbience2Proc.cpp"
}
namespace kickfx_Infinity {
#include "Infinity/Infinity.h"
REG_AIRWIN(Infinity, Effect)
#include "Infinity/Infinity.cpp"
#include "Infinity/InfinityProc.cpp"
}
namespace kickfx_Infinity2 {
#include "Infinity2/Infinity2.h"
REG_AIRWIN(Infinity2, Effect)
#include "Infinity2/Infinity2.cpp"
#include "Infinity2/Infinity2Proc.cpp"
}
namespace kickfx_TapeDelay {
#include "TapeDelay/TapeDelay.h"
REG_AIRWIN(TapeDelay, Effect)
#include "TapeDelay/TapeDelay.cpp"
#include "TapeDelay/TapeDelayProc.cpp"
}
namespace kickfx_PitchNasty {
#include "PitchNasty/PitchNasty.h"
REG_AIRWIN(PitchNasty, Effect)
#include "PitchNasty/PitchNasty.cpp"
#include "PitchNasty/PitchNastyProc.cpp"
}
namespace kickfx_Hombre {
#include "Hombre/Hombre.h"
REG_AIRWIN(Hombre, Effect)
#include "Hombre/Hombre.cpp"
#include "Hombre/HombreProc.cpp"
}
namespace kickfx_Vibrato {
#include "Vibrato/Vibrato.h"
REG_AIRWIN(Vibrato, Effect)
#include "Vibrato/Vibrato.cpp"
#include "Vibrato/VibratoProc.cpp"
}
namespace kickfx_Ensemble {
#include "Ensemble/Ensemble.h"
REG_AIRWIN(Ensemble, Effect)
#include "Ensemble/Ensemble.cpp"
#include "Ensemble/EnsembleProc.cpp"
}
namespace kickfx_Doublelay {
#include "Doublelay/Doublelay.h"
REG_AIRWIN(Doublelay, Effect)
#include "Doublelay/Doublelay.cpp"
#include "Doublelay/DoublelayProc.cpp"
}
namespace kickfx_Tremolo {
#include "Tremolo/Tremolo.h"
REG_AIRWIN(Tremolo, Effect)
#include "Tremolo/Tremolo.cpp"
#include "Tremolo/TremoloProc.cpp"
}
namespace kickfx_Pafnuty {
#include "Pafnuty/Pafnuty.h"
REG_AIRWIN(Pafnuty, Effect)
#include "Pafnuty/Pafnuty.cpp"
#include "Pafnuty/PafnutyProc.cpp"
}
namespace kickfx_StereoChorus {
#include "StereoChorus/StereoChorus.h"
REG_AIRWIN(StereoChorus, Effect)
#include "StereoChorus/StereoChorus.cpp"
#include "StereoChorus/StereoChorusProc.cpp"
}
namespace kickfx_DeRez {
#include "DeRez/DeRez.h"
REG_AIRWIN(DeRez, Effect)
#include "DeRez/DeRez.cpp"
#include "DeRez/DeRezProc.cpp"
}
namespace kickfx_DigitalBlack {
#include "DigitalBlack/DigitalBlack.h"
REG_AIRWIN(DigitalBlack, Effect)
#include "DigitalBlack/DigitalBlack.cpp"
#include "DigitalBlack/DigitalBlackProc.cpp"
}
namespace kickfx_DitherFloat {
#include "DitherFloat/DitherFloat.h"
REG_AIRWIN(DitherFloat, Effect)
#include "DitherFloat/DitherFloat.cpp"
#include "DitherFloat/DitherFloatProc.cpp"
}
namespace kickfx_NotJustAnotherDither {
#include "NotJustAnotherDither/NotJustAnotherDither.h"
REG_AIRWIN(NotJustAnotherDither, Effect)
#include "NotJustAnotherDither/NotJustAnotherDither.cpp"
#include "NotJustAnotherDither/NotJustAnotherDitherProc.cpp"
}
namespace kickfx_BitShiftGain {
#include "BitShiftGain/BitShiftGain.h"
REG_AIRWIN(BitShiftGain, Effect)
#include "BitShiftGain/BitShiftGain.cpp"
#include "BitShiftGain/BitShiftGainProc.cpp"
}
namespace kickfx_Distance2 {
#include "Distance2/Distance2.h"
REG_AIRWIN(Distance2, Effect)
#include "Distance2/Distance2.cpp"
#include "Distance2/Distance2Proc.cpp"
}
namespace kickfx_MidSide {
#include "MidSide/MidSide.h"
REG_AIRWIN(MidSide, Effect)
#include "MidSide/MidSide.cpp"
#include "MidSide/MidSideProc.cpp"
}
namespace kickfx_StereoFX {
#include "StereoFX/StereoFX.h"
REG_AIRWIN(StereoFX, Effect)
#include "StereoFX/StereoFX.cpp"
#include "StereoFX/StereoFXProc.cpp"
}
#undef __audioeffect__

// References from the catalog keep these registrations linked in the static library.
void linkKickEffects3(){}
