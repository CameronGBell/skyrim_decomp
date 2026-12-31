// Source exposure: mixed (type names and CrashLogger PDB names through included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x141b8b0 Function141b8b0
// Function141b8b0: GUESS(low)

#include "FreeFunction_141b8b0.h"

// Locks the state, appends all incoming text records, sorts them, and erases adjacent duplicates.
void Function141b8b0(Owner_141b8b0* a_self, const Source_141b8b0* a_source)
{
    LockGuard_12f9b10 guard(&a_self->state00->lock10);
    RecordArray_141b8b0& records = a_self->state00->records18;
    for (const auto& item : *a_source->records00) {
        records.PushBack(item);
    }
    Sort_141b8b0(records.begin(), records.end(), Less_141b8b0());
    records.Erase(
        Unique_141abe0(records.begin(), records.end(), Equal_141b8b0()),
        records.end());
}
