// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5c52b0 CureParalysis::Allocate
// CI hash: 0x5c52b0 ?Create@CureParalysis@@SAPEAV1@PEAX00@Z
// Adapted bodies: none
#include "CureParalysis_5c52b0.h"

// Constructs a CureParalysis active effect under the magic-effect thread memory tag.
CureParalysis* CureParalysis::Create(void* a_caster, void* a_magicItem, void* a_effect)
{
    CureParalysisTagScope tagScope(0x5FU);
    return new CureParalysis(a_caster, a_magicItem, a_effect);
}
