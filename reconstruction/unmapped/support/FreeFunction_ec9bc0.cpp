// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec9bc0 Functionec9bc0
// Adapted bodies: none.
#include "FreeFunction_ec9bc0.h"

// Construct the eight entries and clear the table's slots, count and link.
Table_ec9bc0* Functionec9bc0(Table_ec9bc0* table)
{
    Initialize_ec9bc0(table->entries, sizeof(Entry_ec9bc0), 8, Construct_ec9bc0, Destroy_ec9bc0);
    table->count = 0;
    std::memset(table->slots, 0, sizeof(table->slots));
    table->next = nullptr;
    return table;
}
