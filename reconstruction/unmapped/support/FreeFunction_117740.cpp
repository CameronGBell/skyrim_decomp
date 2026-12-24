// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x117740 Function117740
// Adapted bodies: none.
#include "FreeFunction_117740.h"

// Destroy live entries, release the allocation and clear the range.
void Function117740(Storage117740* storage)
{
    if (storage->first) {
        DestroyRange117740(storage->first, storage->last);
        std::allocator<Entry117740>().deallocate(storage->first, storage->limit - storage->first);
        storage->first = nullptr;
        storage->last = nullptr;
        storage->limit = nullptr;
    }
}
