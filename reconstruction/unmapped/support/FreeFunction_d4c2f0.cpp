// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd4c2f0 Functiond4c2f0
// Adapted bodies: none.
#include "FreeFunction_d4c2f0.h"

// Reset the state of every object in the collection.
void Functiond4c2f0(Collectiond4c2f0* collection)
{
    for (unsigned i = 0; i < collection->count; ++i) {
         SetStated4c2f0(collection->entries[i].object, 0);
     }
}
