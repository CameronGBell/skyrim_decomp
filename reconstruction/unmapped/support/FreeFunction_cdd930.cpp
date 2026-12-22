// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcdd930 Functioncdd930
// Adapted bodies: none.
#include "FreeFunction_cdd930.h"

// Dispatch negative indices relative to the first range end and other indices into the second range.
bool Functioncdd930(Table_cdd930* table, unsigned index, void* context, void* argument)
{
    unsigned position = table->firstCount + index;
    Entry_cdd930* entry;
    if (position < table->firstCount) {
        entry = table->first[position];
    } else {
        if (index >= table->secondCount)
            return false;
        entry = table->second[position - table->firstCount];
    }
    if (!entry)
        return false;
    entry->slots->dispatch(entry, argument, context);
    return true;
}
