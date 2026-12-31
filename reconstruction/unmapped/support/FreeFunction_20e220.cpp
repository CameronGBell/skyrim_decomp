// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x20e220 Function20e220
#include "FreeFunction_20e220.h"

// Destroys every occupied scatter-table entry, invoking a_visit on its value, and optionally frees the backing array.
void Function20e220(Table_20e220* a_self, Visitor_20e220& a_visit, bool a_releaseStorage)
{
    Entry_20e220* entry = a_self->entries20;
    if (entry != nullptr) {
        std::uint32_t count = a_self->capacity04;
        while (count-- != 0) {
            if (entry->next10 != nullptr) {
                a_visit(entry->key00, entry->value08);
                entry->next10 = nullptr;
                entry->key00.~FixedStr_20e220();
            }
            ++entry;
        }
        if (a_releaseStorage) {
            FreeMemory_20e220(a_self->entries20);
            a_self->capacity04 = 0;
            a_self->entries20 = nullptr;
        }
        a_self->freeCount08 = a_self->capacity04;
        a_self->lastFree0C = a_self->capacity04;
    } else {
        a_self->capacity04 = 0;
        a_self->freeCount08 = 0;
        a_self->lastFree0C = 0;
    }
}
