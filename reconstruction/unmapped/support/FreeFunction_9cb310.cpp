// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9cb310 Function9cb310
// Adapted bodies: none.
#include "FreeFunction_9cb310.h"

// Clear the active pointer and release both parts of the last shared block.
void Function9cb310(Owner9cb310* owner)
{
    auto* block = owner->block;
    owner->active = nullptr;
// Only the last owner may free the block.
    if (block && _InterlockedExchangeAdd(&block->references, -1) == 1) {
        ReleaseSecond9cb310(block->second);
        ReleaseFirst9cb310(block->first);
        ::operator delete(block, sizeof(Block9cb310));
    }
}
