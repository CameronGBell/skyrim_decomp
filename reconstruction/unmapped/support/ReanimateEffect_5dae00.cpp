// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class name from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5dae00 ReanimateEffect::Create
// CI hash: 0x5dae00 ?Create@ReanimateEffect@@SAPEAV1@PEAX00@Z
// Adapted bodies: none
#include "ReanimateEffect_5dae00.h"

// Constructs a new ReanimateEffect instance under memory tag 0x5F.
ReanimateEffect* ReanimateEffect::Create(void* a_caster, void* a_magicItem, void* a_effect)
{
    ReanimateTagScope tagScope(0x5FU);
    return new ReanimateEffect(a_caster, a_magicItem, a_effect);
}
