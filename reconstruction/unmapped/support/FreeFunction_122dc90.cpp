// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x122dc90 Function122dc90
// CI hash: 0x122dc90 ?Function122dc90@@YAXPEAUOwner122dc90@@@Z
// Adapted bodies: none.
#include "FreeFunction_122dc90.h"

// Detach the entry and free it when its final reference is released.
void Function122dc90(Owner122dc90* owner)
{
    Entry122dc90* entry = owner->entry;
    if (entry) {
        owner->entry = nullptr;
// Release the shared reference atomically.
        if (_InterlockedExchangeAdd(&entry->references, -1) == 1) {
            Destroy122dc90(entry);
            ::operator delete(entry, 0xb0);
        }
    }
}
