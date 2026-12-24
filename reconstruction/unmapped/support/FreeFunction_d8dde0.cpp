// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd8dde0 Functiond8dde0
// CI hash: 0xd8dde0 ?Functiond8dde0@@YAXPEAUArray_d8dde0@@@Z
// Adapted bodies: none.
#include "FreeFunction_d8dde0.h"

// Release resources in reverse order and free the entry storage.
void Functiond8dde0(Array_d8dde0* array)
{
    auto remaining = array->count;
    auto* end = array->entries + remaining;
    while (remaining) {
        if (end[-1].resource)
            release_d8dde0(end[-1].resource);
        --end;
        --remaining;
    }
    heap_d8dde0->ops->freeEntries(heap_d8dde0, array->entries);
}
