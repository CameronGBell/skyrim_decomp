// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x428670 Function428670
// Adapted bodies: none.
#include "FreeFunction_428670.h"

// Detach the shared block and release its resources on the final reference.
void Function428670(Block_428670** owner)
{
    auto* block = *owner;
    if (!block)
        return;
    *owner = nullptr;
// Only the last owner may reclaim the block.
    if (_InterlockedExchangeAdd(&block->references, -1) == 1) {
        destroyPayload_428670(&block->payload);
        releaseHandle_428670(&block->handle);
        freeBlock_428670(block, sizeof(Block_428670));
    }
}
