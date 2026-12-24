// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe6a2d0 Functione6a2d0
// CI hash: 0xe6a2d0 ?Functione6a2d0@@YAPEAUBlocke6a2d0@@IIIPEAUAllocatore6a2d0@@@Z
// Adapted bodies: none.
#include "FreeFunction_e6a2d0.h"

// Allocate a block and discard it if its data or either dimension is missing.
Blocke6a2d0* Functione6a2d0(unsigned kind, unsigned width, unsigned height, Allocatore6a2d0* allocator)
{
    auto* selected = allocator ? allocator : DefaultAllocatore6a2d0;
    auto* storage = selected->ops->reserveBlock(selected, sizeof(Blocke6a2d0), 0);
    auto* block = storage ? Initializee6a2d0(storage, kind, width, height) : nullptr;
// BUG: A failed allocation leaves the following data check without a valid block.
    if (!block->data || !width || !height) {
        Releasee6a2d0(block);
        return nullptr;
    }
    return block;
}
