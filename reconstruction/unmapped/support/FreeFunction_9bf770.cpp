// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9bf770 Table_9bf770::Function9bf770
// Adapted bodies: none.
#include "FreeFunction_9bf770.h"

// Visits and destroys all occupied entries in the scatter table, optionally freeing the backing table buffer.
void Table_9bf770::Function9bf770(const void*, bool a_freeEntries)
{
    Entry_9bf770* entry = storage18.table08;
    if (entry != nullptr) {
        std::uint32_t remaining = size04;
        while (remaining--) {
            if (entry->next28 != nullptr) {
                {
                    Value_9bf770 copy(entry->value08);
                    VisitValue_9c0c40(&copy);
                }
                entry->next28 = nullptr;
                entry->value08.~Value_9bf770();
            }
            ++entry;
        }

        if (a_freeEntries) {
            storage18.Free(storage18.table08);
            size04 = 0u;
            storage18.table08 = nullptr;
        }
    } else {
        size04 = 0u;
    }
    free08 = size04;
    lastFree0C = size04;
}
