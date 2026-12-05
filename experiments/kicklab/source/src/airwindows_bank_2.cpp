// SPDX-License-Identifier: AGPL-3.0-or-later
#include "AudIO.h"
#include "airwindows/audioeffectx.h"
#include <set>

#define __audioeffect__
namespace kickfx_VariMu {
#include "VariMu/VariMu.h"
REG_AIRWIN(VariMu, Effect)
#include "VariMu/VariMu.cpp"
#include "VariMu/VariMuProc.cpp"
}
namespace kickfx_Density2 {
#include "Density2/Density2.h"
REG_AIRWIN(Density2, Effect)
#include "Density2/Density2.cpp"
#include "Density2/Density2Proc.cpp"
}
namespace kickfx_Spiral2 {
#include "Spiral2/Spiral2.h"
REG_AIRWIN(Spiral2, Effect)
#include "Spiral2/Spiral2.cpp"
#include "Spiral2/Spiral2Proc.cpp"
}
namespace kickfx_ToTape6 {
#include "ToTape6/ToTape6.h"
REG_AIRWIN(ToTape6, Effect)
#include "ToTape6/ToTape6.cpp"
#include "ToTape6/ToTape6Proc.cpp"
}
namespace kickfx_IronOxide5 {
#include "IronOxide5/IronOxide5.h"
REG_AIRWIN(IronOxide5, Effect)
#include "IronOxide5/IronOxide5.cpp"
#include "IronOxide5/IronOxide5Proc.cpp"
}
namespace kickfx_BussColors4 {
#include "BussColors4/BussColors4.h"
REG_AIRWIN(BussColors4, Effect)
#include "BussColors4/BussColors4.cpp"
#include "BussColors4/BussColors4Proc.cpp"
}
namespace kickfx_Desk4 {
#include "Desk4/Desk4.h"
REG_AIRWIN(Desk4, Effect)
#include "Desk4/Desk4.cpp"
#include "Desk4/Desk4Proc.cpp"
}
namespace kickfx_PurestWarm2 {
#include "PurestWarm2/PurestWarm2.h"
REG_AIRWIN(PurestWarm2, Effect)
#include "PurestWarm2/PurestWarm2.cpp"
#include "PurestWarm2/PurestWarm2Proc.cpp"
}
namespace kickfx_Coils2 {
#include "Coils2/Coils2.h"
REG_AIRWIN(Coils2, Effect)
#include "Coils2/Coils2.cpp"
#include "Coils2/Coils2Proc.cpp"
}
namespace kickfx_Drive {
#include "Drive/Drive.h"
REG_AIRWIN(Drive, Effect)
#include "Drive/Drive.cpp"
#include "Drive/DriveProc.cpp"
}
namespace kickfx_HardVacuum {
#include "HardVacuum/HardVacuum.h"
REG_AIRWIN(HardVacuum, Effect)
#include "HardVacuum/HardVacuum.cpp"
#include "HardVacuum/HardVacuumProc.cpp"
}
namespace kickfx_MultiBandDistortion {
#include "MultiBandDistortion/MultiBandDistortion.h"
REG_AIRWIN(MultiBandDistortion, Effect)
#include "MultiBandDistortion/MultiBandDistortion.cpp"
#include "MultiBandDistortion/MultiBandDistortionProc.cpp"
}
namespace kickfx_UnBox {
#include "UnBox/UnBox.h"
REG_AIRWIN(UnBox, Effect)
#include "UnBox/UnBox.cpp"
#include "UnBox/UnBoxProc.cpp"
}
namespace kickfx_Slew2 {
#include "Slew2/Slew2.h"
REG_AIRWIN(Slew2, Effect)
#include "Slew2/Slew2.cpp"
#include "Slew2/Slew2Proc.cpp"
}
namespace kickfx_Edge {
#include "Edge/Edge.h"
REG_AIRWIN(Edge, Effect)
#include "Edge/Edge.cpp"
#include "Edge/EdgeProc.cpp"
}
namespace kickfx_OneCornerClip {
#include "OneCornerClip/OneCornerClip.h"
REG_AIRWIN(OneCornerClip, Effect)
#include "OneCornerClip/OneCornerClip.cpp"
#include "OneCornerClip/OneCornerClipProc.cpp"
}
namespace kickfx_Slew3 {
#include "Slew3/Slew3.h"
REG_AIRWIN(Slew3, Effect)
#include "Slew3/Slew3.cpp"
#include "Slew3/Slew3Proc.cpp"
}
namespace kickfx_Chamber {
#include "Chamber/Chamber.h"
REG_AIRWIN(Chamber, Effect)
#include "Chamber/Chamber.cpp"
#include "Chamber/ChamberProc.cpp"
}
namespace kickfx_Verbity {
#include "Verbity/Verbity.h"
REG_AIRWIN(Verbity, Effect)
#include "Verbity/Verbity.cpp"
#include "Verbity/VerbityProc.cpp"
}
namespace kickfx_Verbity2 {
#include "Verbity2/Verbity2.h"
REG_AIRWIN(Verbity2, Effect)
#include "Verbity2/Verbity2.cpp"
#include "Verbity2/Verbity2Proc.cpp"
}
namespace kickfx_PocketVerbs {
#include "PocketVerbs/PocketVerbs.h"
REG_AIRWIN(PocketVerbs, Effect)
#include "PocketVerbs/PocketVerbs.cpp"
#include "PocketVerbs/PocketVerbsProc.cpp"
}
namespace kickfx_NonlinearSpace {
#include "NonlinearSpace/NonlinearSpace.h"
REG_AIRWIN(NonlinearSpace, Effect)
#include "NonlinearSpace/NonlinearSpace.cpp"
#include "NonlinearSpace/NonlinearSpaceProc.cpp"
}
namespace kickfx_BrightAmbience3 {
#include "BrightAmbience3/BrightAmbience3.h"
REG_AIRWIN(BrightAmbience3, Effect)
#include "BrightAmbience3/BrightAmbience3.cpp"
#include "BrightAmbience3/BrightAmbience3Proc.cpp"
}
#undef __audioeffect__

// References from the catalog keep these registrations linked in the static library.
void linkKickEffects2(){}
