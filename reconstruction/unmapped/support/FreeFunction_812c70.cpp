// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x812c70 Function812c70
// Adapted bodies: none.
#include "FreeFunction_812c70.h"

// Store the supplied item if the requested position can be reserved.
bool Function812c70(Array_812c70* array, unsigned index, const Slot_812c70* value)
{
    bool reserved;
    {
        Adapter_812c70 adapter(array);
        reserved = Reserve_812c70(&array->size, &adapter, array->items, array->capacity, index, sizeof(*value));
    }
    if (reserved)
        array->items[index] = *value;
    return reserved;
}
