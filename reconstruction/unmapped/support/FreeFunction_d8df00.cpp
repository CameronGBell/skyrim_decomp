// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd8df00 Functiond8df00
// CI hash: 0xd8df00 ?Functiond8df00@@YAXPEAUArrayd8df00@@@Z
// Adapted bodies: none.
#include "FreeFunction_d8df00.h"

// Release objects in reverse order before freeing the entry storage.
void Functiond8df00(Arrayd8df00* array)
{
    auto remaining = array->count;
    auto* cursor = array->entries;
    cursor += remaining;
    for (; remaining; --cursor, --remaining) {
        auto* object = cursor[-1].object;
        if (object) {
            released8df00(object);
        }
    }
    allocatord8df00->methods->freeStoraged8df00(allocatord8df00, array->entries);
}
