// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1241500 Function1241500
// Adapted bodies: none.
#include "FreeFunction_1241500.h"

// Initialize the record and store its references, value and scaled amount.
Record1241500* Function1241500(Record1241500* record, void* owner, void* first, void* second, void* third, float value, float amount)
{
    initialize1241500(record, 32);
    record->first = first;
    record->second = second;
    record->third = third;
    record->value = value;
    record->scaled = scale1241500 * amount;
    record->owner = owner;
    return record;
}
