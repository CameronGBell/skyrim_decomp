// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14c97c0 Function14c97c0
// Adapted bodies: none.
#include "FreeFunction_14c97c0.h"

// Reset the entry and copy the selected value and its associated link.
void Function14c97c0(Entry_14c97c0* entry, const Table_14c97c0* table, unsigned index)
{
    Reset_14c97c0(entry);
    memcpy_s(&entry->value, sizeof(entry->value), &table->values[index], sizeof(double));
    entry->link = table->links[index + 1];
}
