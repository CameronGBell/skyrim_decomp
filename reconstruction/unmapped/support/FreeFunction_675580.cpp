// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x675580 Function675580
// Adapted bodies: none.
#include "FreeFunction_675580.h"

// Check for code 47 in the table entry selected by a kind 30 record.
bool Function675580(Owner675580* owner)
{
    bool found = false;
    auto* entry = owner->entry;
    if (entry && entry->record && entry->record->kind == 30) {
        int row = entry->record->row;
        if (g_rows675580[row][column675580(entry)] == 47)
            found = true;
    }
    return found;
}
