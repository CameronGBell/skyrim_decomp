// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x47d5e0 Function47d5e0
// Adapted bodies: none.
#include "FreeFunction_47d5e0.h"

// Read the three values in order before loading the record key.
void Function47d5e0(Record_47d5e0* record, void* buffer)
{
    ReadField_47d5e0(buffer, &record->values[0], 4, 4);
    ReadField_47d5e0(buffer, &record->values[1], 4, 4);
    ReadField_47d5e0(buffer, &record->values[2], 4, 4);
    ReadKey_47d5e0(buffer, &record->key);
}
