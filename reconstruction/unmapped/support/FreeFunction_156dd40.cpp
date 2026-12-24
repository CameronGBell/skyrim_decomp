// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156dd40 Function156dd40
// Adapted bodies: none.
#include "FreeFunction_156dd40.h"

// Replace a shared payload and release the previous allocation on its last reference.
Block156dd40** Function156dd40(Block156dd40** destination, Block156dd40* const* source)
{
    if (*source != *destination) {
// Each payload pointer is one past its allocation header.
        if (*destination) {
            auto* header = *destination - 1;
// Drop the outgoing reference atomically.
            _InterlockedDecrement64(&header->references);
            if (!header->references && *destination)
                Release156dd40(*destination - 1);
            *destination = nullptr;
        }
        if (*source) {
// Retain the incoming reference atomically.
            _InterlockedIncrement64(&(*source - 1)->references);
        }
        *destination = *source;
    }
    return destination;
}
