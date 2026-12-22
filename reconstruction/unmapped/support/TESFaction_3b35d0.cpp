// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b35d0 TESFaction::TESFaction
// Adapted bodies: none.
#include "TESFaction_3b35d0.h"

#include <cstring>

// Construct a TESFaction form, initializing its base components, rank list, crime/vendor defaults, and form type.
TESFaction::TESFaction()
    : FactionFormBase()
    , FactionFullNameBase()
    , FactionReactionBase()
    , ranksE0()
    , timerF0()
{
    std::memset(&unk58, 0, sizeof(unk58));
    std::memset(&unk60, 0, 0x48u);
    flag90 = 1u;
    flag91 = 1u;
    std::memset(&unkA8, 0, 0x38u);
    crime50 = nullptr;
    timerF0.unkF8 = -3.4028234663852886e+38f;
    timerF0.unkFC = 3.4028234663852886e+38f;
    unkD8 = -1;
    formType1A = 0x0Bu;
}
