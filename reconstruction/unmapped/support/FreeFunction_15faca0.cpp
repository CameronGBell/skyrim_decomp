// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15faca0 Function15faca0
// Adapted bodies: none.
#include <new>
#include "FreeFunction_15faca0.h"

// Initialize the shared record fields and prepare three empty slots for this index.
Record_15faca0* Function15faca0(Record_15faca0* record, void* context, unsigned index,
                               unsigned flags, Params_15faca0 params)
{
    auto copy = params;
    Initialize_15faca0(record, context, flags, &copy);
    new (&record->entries) Slots_15faca0;
    record->table = g_table_15faca0;
    record->kind = 15;
    record->index = index;
    return record;
}
