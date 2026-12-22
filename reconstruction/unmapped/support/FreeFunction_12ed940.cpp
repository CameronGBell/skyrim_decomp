// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12ed940 Function12ed940
// Adapted bodies: none.
#include "FreeFunction_12ed940.h"

// Initialize the embedded state and attach three values to an inactive record.
Record12ed940* Function12ed940(Record12ed940* record, void* owner, void* first,
                               void* second, void* third)
{
    record->owner = owner;
    Initialize12ed940(&record->state);
    record->first = first;
    record->second = second;
    record->third = third;
    record->active = false;
    return record;
}
