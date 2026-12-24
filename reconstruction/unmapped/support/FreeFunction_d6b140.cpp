// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd6b140 Functiond6b140
// Adapted bodies: none.
#include "FreeFunction_d6b140.h"

static inline void Dropd6b140(Refd6b140* ref)
{
    if (ref && (ref->countFlags & 0x03FFFFFF)) {
        --ref->countFlags;
        Released6b140(ref);
    }
}

// Drop owned references and clear both slots.
void Functiond6b140(Paird6b140* pair)
{
    if (!(pair->flags & 2))
        Dropd6b140(pair->first);
    pair->first = nullptr;
    if (!(pair->flags & 1))
        Dropd6b140(pair->second);
    pair->second = nullptr;
}
