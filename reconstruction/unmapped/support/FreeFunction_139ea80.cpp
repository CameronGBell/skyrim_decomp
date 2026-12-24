// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x139ea80 Function139ea80
// Adapted bodies: none.
#include "FreeFunction_139ea80.h"

// Destroy a range of items through the configured release callback.
void Function139ea80(Item_139ea80* first, Item_139ea80* last)
{
    for (; first != last; ++first) {
        if (first)
            first->~Item_139ea80();
    }
}
