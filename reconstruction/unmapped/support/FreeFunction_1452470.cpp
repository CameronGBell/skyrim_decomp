// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1452470 Function1452470
// Adapted bodies: none.
#include "FreeFunction_1452470.h"

// Append a default entry or delegate insertion when storage is full.
void Function1452470(Array_1452470* array)
{
    Entry_1452470* entry = array->last;
    if (array->bound != entry) {
        Clear_1452470(entry, 0, sizeof(*entry));
// NOTE: Storage is cleared before construction initializes the cursor.
        new (entry) Entry_1452470();
        ++array->last;
    } else {
        Grow_1452470(array, entry);
    }
}
