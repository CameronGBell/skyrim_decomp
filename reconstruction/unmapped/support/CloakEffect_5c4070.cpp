// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5c4070 CloakEffect::Allocate
// Adapted bodies: none
#include "CloakEffect_5c4070.h"

// Enters memory context 0x5F and constructs a CloakEffect instance from the engine form pool.
CloakEffect* CloakEffect::Allocate(void* a_caster, void* a_target, void* a_effect)
{
    ScopedCtx5c4070 ctx(0x5Fu);
    return new CloakEffect(a_caster, a_target, a_effect);
}
