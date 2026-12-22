// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcc7520 Functioncc7520
// CI hash: 0xcc7520 ?Functioncc7520@@YAIPEBUCollectioncc7520@@@Z
// Adapted bodies: none.
#include "FreeFunction_cc7520.h"

// Sum the measurements of all items in the collection.
unsigned Functioncc7520(const Collectioncc7520* collection)
{
    unsigned total = 0;
    for (int index = 0; index < collection->count; ++index)
        total += Measurecc7520(collection->itemcc7520(index));
    return total;
}
