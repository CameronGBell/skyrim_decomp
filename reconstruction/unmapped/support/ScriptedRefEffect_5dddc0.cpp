// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5dddc0 ScriptedRefEffect::Allocate
// Adapted bodies: none.
#include "ScriptedRefEffect_5dddc0.h"

// Constructs a new ScriptedRefEffect instance from the engine memory pool under the thread memory tag.
ScriptedRefEffect* ScriptedRefEffect::Allocate(void* a_caster, void* a_magicItem, Effect* a_effect)
{
    ScriptedRefMemCtx ctx(0x5Fu);
    return new ScriptedRefEffect(a_caster, a_magicItem, a_effect);
}
