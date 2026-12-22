// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5d9f60 PeakValueModifierEffect::Allocate
// Adapted bodies: none
#include "PeakValueModifierEffect_5d9f60.h"

// Enters TLS context 0x5F and constructs a new PeakValueModifierEffect from memory manager storage.
PeakValueModifierEffect* PeakValueModifierEffect::Allocate(void* a_caster, void* a_magicItem, void* a_effect)
{
    ScopedTlsContext5d9f60 contextGuard(0x5Fu);
    return new PeakValueModifierEffect(a_caster, a_magicItem, a_effect);
}
