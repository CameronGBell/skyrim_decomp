// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdcd160 Functiondcd160
// CI hash: 0xdcd160 ?Functiondcd160@@YAPEAUHolderdcd160@@PEAU1@I@Z
// Adapted bodies: none.
#include "FreeFunction_dcd160.h"

// Drop a counted reference and optionally free the holder.
Holderdcd160* Functiondcd160(Holderdcd160* holder, unsigned flags)
{
    holder->table = g_tabledcd160;
    auto* ref = holder->ref;
    if (ref && (ref->countAndFlags & 0x3FFFFFF)) {
        --ref->countAndFlags;
        ReleaseRefdcd160(ref);
    }
    if (flags & 1) {
        FreeHolderdcd160(holder, sizeof(*holder));
    }
    return holder;
}
