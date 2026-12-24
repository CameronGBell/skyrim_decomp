// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92e280 Function92e280
// Adapted bodies: none.
#include "FreeFunction_92e280.h"

// Store both pointers when a new array slot is available.
unsigned Function92e280(Array_92e280* array, void* first, void* second)
{
    unsigned index;
    {
        Adapter_92e280 adapter(array);
        index = append_92e280(&array->size, &adapter, array->capacity, sizeof(Pair_92e280));
    }
    if (index != ~0u) {
        auto& slot = array->data[index];
        slot.first = first;
        slot.second = second;
    }
    return index;
}
