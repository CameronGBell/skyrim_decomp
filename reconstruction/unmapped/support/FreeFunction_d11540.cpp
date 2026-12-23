// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd11540 Functiond11540
// CI hash: 0xd11540 ?Functiond11540@@YAXPEAUArray_d11540@@@Z
// Adapted bodies: none.
#include <cstdint>
#include "FreeFunction_d11540.h"

// Drop counted references in reverse order and release the backing array.
void Functiond11540(Array_d11540* array)
{
    auto remaining = array->size;
// NOTE: The reverse cursor can move before the array, but is never dereferenced there.
    auto cursor = reinterpret_cast<std::uintptr_t>(array->data) + (remaining - 1) * sizeof(*array->data);
    while (remaining) {
        auto* entry = *reinterpret_cast<Entry_d11540**>(cursor);
        if (entry && (entry->flagsAndCount & 0x03ffffff)) {
            --entry->flagsAndCount;
            update_d11540(entry);
        }
        cursor -= sizeof(*array->data);
        --remaining;
    }
    (*g_pool_d11540)->release(g_pool_d11540, array->data);
}
