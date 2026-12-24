// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1f57b0 Function1f57b0
// Adapted bodies: none.
#include "FreeFunction_1f57b0.h"

// Reserve a slot, assign the supplied item and return its index.
unsigned Function1f57b0(Array_1f57b0* array, const Slot_1f57b0* value)
{
    unsigned index;
    {
        Adapter_1f57b0 adapter(array);
        index = Reserve_1f57b0(&array->size, &adapter, array->capacity, sizeof(*value));
    }
    Assign_1f57b0(&array->items[index], value);
    return index;
}
