// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1596460 Function1596460
// Adapted bodies: none.
#include "FreeFunction_1596460.h"

#include <cstring>

// Clear the record fields and its fixed buffer, then return the record.
Record1596460* Function1596460(Record1596460* record)
{
    record->value = 0;
    record->index = 0;
    record->slots[0] = 0;
    record->slots[1] = 0;
    record->slots[2] = 0;
    record->slots[3] = 0;
    record->flags = 0;
    record->tail = 0;
    std::memset(record->buffer, 0, sizeof(record->buffer));
    return record;
}
