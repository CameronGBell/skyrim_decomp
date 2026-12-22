// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf97850 Functionf97850
// Adapted bodies: none.
#include "FreeFunction_f97850.h"

// Return the stored value only for an available entry with a valid identifier.
unsigned Functionf97850(Collection_f97850* collection, unsigned short index)
{
    if (index < collection->dispatch->count(collection) && collection->entries &&
        collection->dispatch->resolve(collection, index) != 0xffff) {
        return *FindValue_f97850(collection->storage);
    }
    return 0;
}
