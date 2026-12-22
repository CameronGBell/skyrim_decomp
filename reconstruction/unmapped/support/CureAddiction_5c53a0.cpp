// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5c53a0 CureAddiction::Create
// CI hash: 0x5c53a0 ?Create@CureAddiction@@SAPEAV1@PEAX00@Z
// Adapted bodies: none
#include "CureAddiction_5c53a0.h"

// Constructs a CureAddiction effect instance from the memory manager under memory tag 0x5F.
CureAddiction* CureAddiction::Create(void* a_caster, void* a_magicItem, void* a_effect)
{
    CureMemTagScope memTag(0x5Fu);
    return new CureAddiction(a_caster, a_magicItem, a_effect);
}
