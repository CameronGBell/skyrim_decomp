// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd33f40 Functiond33f40
// CI hash: 0xd33f40 ?Functiond33f40@@YA_KPEAUOwner_d33f40@@@Z
// Adapted bodies: none.
#include "FreeFunction_d33f40.h"

// Prefer the cached record and retry lookup before using the parent record.
std::uintptr_t Functiond33f40(Owner_d33f40* owner)
{
    if (auto base = owner->resolve_d33f40())
        return base + 0x20;

    auto fallback = owner->resolve_d33f40();
    if (!fallback)
        fallback = owner->table->parent(owner)->base;
    return fallback + 0x10;
}
