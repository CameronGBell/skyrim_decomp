// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9ecd30 Function9ecd30
// Adapted bodies: none.
#include "FreeFunction_9ecd30.h"

// Release both embedded parts and free the block on the last reference.
void Function9ecd30(Block9ecd30** slot)
{
    auto* block = *slot;
    // Only the last owner performs cleanup.
    if (block && _InterlockedExchangeAdd(&block->refs, -1) == 1) {
        ReleasePart9ecd30(block->second);
        ReleasePart9ecd30(block->first);
        ::operator delete(block, sizeof(*block));
    }
}
