// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd9e190 Functiond9e190
// CI hash: 0xd9e190 ?Functiond9e190@@YAXPEAUOwnerd9e190@@@Z
// Adapted bodies: none.
#include "FreeFunction_d9e190.h"

// Apply both enable flags, respecting the first flag's override, then refresh.
void Functiond9e190(Ownerd9e190* owner)
{
    const unsigned char enabled = owner->flags & 1;
    const bool first = enabled && !(owner->target->flags & 8);
    if (first)
        enableFirstd9e190(owner->target);
    else
        owner->target->flags &= ~1;

    if (enabled)
        enableSecondd9e190(owner->target);
    else
        owner->target->flags &= ~2;

    owner->table->refresh(owner);
}
