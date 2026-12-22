// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7a2e10 Function7a2e10
// Adapted bodies: none.
#include "FreeFunction_7a2e10.h"

// Read the stored value while holding the record lock.
float Function7a2e10(Record7a2e10* record)
{
    Guard7a2e10 guard(&record->lock);
    return record->value;
}
