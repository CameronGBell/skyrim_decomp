// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7a7bf0 Function7a7bf0
// Adapted bodies: none.
#include "FreeFunction_7a7bf0.h"

// Copy all three components while holding the record's write lock.
void Function7a7bf0(Record7a7bf0* record, const Values7a7bf0* source)
{
    Guard7a7bf0 guard(&record->lock);
    record->values.x = source->x;
    record->values.y = source->y;
    record->values.z = source->z;
}
