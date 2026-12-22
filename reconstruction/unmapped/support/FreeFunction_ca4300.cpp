// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xca4300 Functionca4300
// Adapted bodies: none.
#include "FreeFunction_ca4300.h"

// Apply the same context to each item in the collection.
extern "C" void Functionca4300(Collectionca4300* collection, void* context)
{
    for (int i = 0; i < collection->count; ++i) {
        Applyca4300(collection->items[i], context);
    }
}
