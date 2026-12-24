// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfd80b0 Functionfd80b0
// Adapted bodies: none.
#include "FreeFunction_fd80b0.h"

// Transition the item atomically and notify the owner for either pending state.
void Functionfd80b0(Ownerfd80b0* owner, Itemfd80b0* item)
{
    long current = item->state;
    bool updated;
    do {
        const long expected = current;
        if (expected == 0x10000000 || expected == 0x20000000) {
// Claim the item before notifying its owner.
            current = _InterlockedCompareExchange(&item->state, 0x40000000, expected);
            updated = false;
            if (current == expected) {
                Notifyfd80b0(owner->queue, item, owner->count + 31);
                return;
            }
        } else {
            const long next = (expected & 0x07ffffff) | 0x30000000;
// Preserve concurrent changes to the low bits.
            current = _InterlockedCompareExchange(&item->state, next, expected);
            updated = current == expected;
        }
    } while (!updated);
}
