// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd5a940 Functiond5a940
// Adapted bodies: none.
#include "FreeFunction_d5a940.h"

// Drop counted references in reverse order and free the pointer array.
void Functiond5a940(Items_d5a940* items)
{
    auto remaining = items->count;
// BUG: The reverse walk forms a before-begin pointer but never dereferences it.
    auto** cursor = items->data + (remaining - 1);
    while (remaining) {
        auto* item = *cursor;
        if (item && (item->flags & 0x03ffffff)) {
            --item->flags;
            Update_d5a940(item);
        }
        --cursor;
        --remaining;
    }
    pool_d5a940->methods->release(pool_d5a940, items->data);
}
