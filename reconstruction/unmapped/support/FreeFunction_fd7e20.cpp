// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfd7e20 Functionfd7e20
// Adapted bodies: none.
#include "FreeFunction_fd7e20.h"

// Release each name and object before resetting the array storage.
void Functionfd7e20(Ownerfd7e20* owner)
{
    auto& array = owner->array;
    if (!array.data())
        return;

    const unsigned count = array.count;
    auto* entry = array.data();
    if (count) {
        std::uint64_t left = count;
        do {
            dropNamefd7e20(&entry->name);
            releasefd7e20(entry->object);
            ++entry;
        } while (--left);
    }
    resetfd7e20(&array);
    array.count = 0;
}
