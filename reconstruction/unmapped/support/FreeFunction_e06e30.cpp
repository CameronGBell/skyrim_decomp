// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe06e30 Functione06e30
// Adapted bodies: none.
#include "FreeFunction_e06e30.h"

// Refresh pending status before processing the last entry in the table.
void Functione06e30(Cursore06e30* cursor)
{
    if (!cursor->ready)
        cursor->status = updatee06e30(cursor->table, cursor->key);

    auto* table = cursor->table;
// NOTE: The caller must supply a nonempty table.
    finishe06e30(&table->entries[table->count - 1]);
}
