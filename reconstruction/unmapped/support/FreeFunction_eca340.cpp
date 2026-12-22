// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeca340 Functioneca340
// CI hash: 0xeca340 ?Functioneca340@@YAPEAPEAUResourceeca340@@PEAPEAU1@PEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_eca340.h"

// Replace the owned resource and dispose of the old one if it changed.
Resourceeca340** Functioneca340(Resourceeca340** slot, Resourceeca340* replacement)
{
    Resourceeca340* old = *slot;
    if (replacement != old) {
        *slot = replacement;
        delete old;
    }
    return slot;
}
