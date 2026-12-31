// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4297f0 OwnerMaps4297f0::ClearEach
// CI hash: 0x4297f0 ?ClearEach@OwnerMaps4297f0@@QEAAXAEAUMapDestroyer4297f0@@_N@Z
// Adapted bodies: ClearEach and the destructor follow the merged FreeFunction_42a830
#include "OwnerMaps4297f0.h"

// Shows the value of each entry to the visitor and empties the entry; frees the storage on request.
void OwnerMaps4297f0::ClearEach(MapDestroyer4297f0& a_visitor, bool a_release)
{
    Entry* entry = entries;
    if (entry) {
        std::uint32_t left = capacity;
        while (left-- != 0) {
            if (entry->next) {
                a_visitor(entry->value);
                entry->next = nullptr;
            }
            ++entry;
        }
        if (a_release) {
            FreeStorage42c600(entries);
            capacity = 0;
            entries = nullptr;
        }
    } else {
        capacity = 0;
    }
    freeCount = capacity;
    lastFree = capacity;
}
