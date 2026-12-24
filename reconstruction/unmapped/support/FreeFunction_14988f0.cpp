// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14988f0 Function14988f0
// Adapted bodies: none.
#include "FreeFunction_14988f0.h"

// Destroy the active entries and retain the low three flag bits.
void Function14988f0(Block_14988f0* block)
{
    unsigned count = block->countAndFlags >> 3;
    if (count) {
        auto entry = block->entries;
        for (unsigned long long remaining = count; remaining; --remaining, ++entry) {
            entry->payload.~Payload_14988f0();
            entry->key.~Key_14988f0();
        }
    }
    block->countAndFlags &= 7;
}
