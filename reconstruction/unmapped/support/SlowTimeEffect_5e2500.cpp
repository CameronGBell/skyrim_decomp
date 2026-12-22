// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5e2500 SlowTimeEffect::Create
// CI hash: 0x5e2500 ?Create@SlowTimeEffect@@SAPEAV1@PEAX00@Z
// Adapted bodies: none
#include "SlowTimeEffect_5e2500.h"

// Constructs a SlowTimeEffect instance from the engine memory manager under memory tag 0x5F.
SlowTimeEffect* SlowTimeEffect::Create(void* a_caster, void* a_magicItem, void* a_effect)
{
    SlowTimeMemTagScope memTag(0x5Fu);
    return new SlowTimeEffect(a_caster, a_magicItem, a_effect);
}
