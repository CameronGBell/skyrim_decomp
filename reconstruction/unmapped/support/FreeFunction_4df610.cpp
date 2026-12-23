// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4df610 Function4df610
// Adapted bodies: none.
#include "FreeFunction_4df610.h"

// Copy the value into the requested slot if insertion succeeds.
bool Function4df610(Array_4df610* array, unsigned index, const unsigned* value)
{
    bool inserted;
    {
        Adapter_4df610 adapter(array);
        inserted = insert_4df610(&array->size, &adapter, array->data, array->capacity, index, sizeof(unsigned));
    }
    if (inserted)
        array->data[index] = *value;
    return inserted;
}
