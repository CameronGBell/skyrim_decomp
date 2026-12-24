// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x121500 Function121500
// CI hash: 0x121500 ?Function121500@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_121500.h"

// Release the pointer array and clear its storage bounds.
void Function121500()
{
    auto& range = g_range121500;
    if (range.first) {
        std::allocator<void*>().deallocate(range.first, range.limit - range.first);
        range.last = nullptr;
        range.limit = nullptr;
        range.first = nullptr;
    }
}
