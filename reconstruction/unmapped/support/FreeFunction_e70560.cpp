// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe70560 Functione70560
// CI hash: 0xe70560 ?Functione70560@@YAXPEAUOwnere70560@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_e70560.h"

// Update the optional record store while holding its lock.
void Functione70560(Ownere70560* owner, void* item)
{
    Storee70560* store = owner->store;
    if (store) {
        Entere70560(store->lock);
        Updatee70560(store->records, item);
        Leavee70560(store->lock);
    }
}
