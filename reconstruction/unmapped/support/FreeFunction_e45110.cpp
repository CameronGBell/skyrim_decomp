// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe45110 Functione45110
// CI hash: 0xe45110 ?Functione45110@@YAXPEAUHolder_e45110@@PEAUItem_e45110@@@Z
// Adapted bodies: none.
#include "FreeFunction_e45110.h"

// Retain the replacement and free the previous item when its last reference drops.
void Functione45110(Holder_e45110* holder, Item_e45110* next)
{
    if (next)
        ++next->refs;
    auto* previous = holder->item;
    if (previous && --previous->refs == 0) {
        destroy_e45110(previous);
        g_pool_e45110->ops->release(g_pool_e45110, previous);
    }
    holder->item = next;
}
