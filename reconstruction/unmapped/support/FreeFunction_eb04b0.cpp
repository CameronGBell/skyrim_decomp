// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeb04b0 Functioneb04b0
// CI hash: 0xeb04b0 ?Functioneb04b0@@YAXPEAUList_eb04b0@@AEBUEntry_eb04b0@@@Z
// Adapted bodies: none.
#include "FreeFunction_eb04b0.h"

// Append one entry, growing the allocation only when it is full.
void Functioneb04b0(List_eb04b0* list, const Entry_eb04b0& entry)
{
    const auto index = list->count;
    const auto required = index + 1;
    if (required > list->capacity) {
        list->entries = Resize_eb04b0(list->entries, required * sizeof(Entry_eb04b0));
        list->capacity = required;
    }
    list->entries[index] = entry;
    ++list->count;
}
