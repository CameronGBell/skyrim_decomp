// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class name from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5e6b60 ValueAndConditionsEffect::Create
// CI hash: 0x5e6b60 ?Create@ValueAndConditionsEffect@@SAPEAV1@PEAX00@Z
// Adapted bodies: none
#include "ValueAndConditionsEffect_5e6b60.h"

// Constructs a new ValueAndConditionsEffect instance under memory tag 0x5F.
ValueAndConditionsEffect* ValueAndConditionsEffect::Create(void* a_caster, void* a_magicItem, void* a_effect)
{
    ValueCondTagScope tagScope(0x5FU);
    return new ValueAndConditionsEffect(a_caster, a_magicItem, a_effect);
}
