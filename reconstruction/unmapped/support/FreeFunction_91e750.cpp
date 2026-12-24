// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x91e750 Function91e750
// Adapted bodies: none.

#include "FreeFunction_91e750.h"

// Copy the value and flags into the selected table entry.
void Function91e750(Table_91e750* table, const Entry_91e750* source)
{
    const unsigned index = Index_91e750(table, source);
    auto* entries = table->entries;
    WriteValue_91e750(&entries[index], ReadValue_91e750(source));
    entries = table->entries;
    WriteFlags_91e750(&entries[index], ReadFlags_91e750(source));
}
