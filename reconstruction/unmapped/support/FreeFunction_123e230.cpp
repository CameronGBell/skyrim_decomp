// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x123e230 Function123e230
// CI hash: 0x123e230 ?Function123e230@@YAIPEAUArray123e230@@PEBURecord123e230@@@Z
// Adapted bodies: none.
#include "FreeFunction_123e230.h"

// Copy the record into the reserved slot unless allocation failed.
unsigned Function123e230(Array123e230* array, const Record123e230* record)
{
    unsigned index;
    {
        Adapter123e230 adapter(array);
        index = Reserve123e230(&array->count, &adapter, array->capacity, sizeof(Record123e230));
    }
    if (index != ~0u) {
        Record123e230& slot = array->records[index];
        slot.key = record->key;
        slot.value = record->value;
    }
    return index;
}
