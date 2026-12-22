// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5c5490 CurePoison::Create
// Adapted bodies: none.
#include "CurePoison_5c5490.h"

// Constructs a CurePoison active effect under memory context 0x5F using the global memory manager.
CurePoison* CurePoison::Create(void* a_caster, void* a_magicItem, void* a_effect)
{
    ScopedCtx_147420 ctx(0x5Fu);
    return new CurePoison(a_caster, a_magicItem, a_effect);
}
