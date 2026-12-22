// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1fb4f0 Function1fb4f0
// Adapted bodies: none.
#include "FreeFunction_1fb4f0.h"

// Select a destination bucket by query result and item kind.
void Function1fb4f0(Bucket1fb4f0* buckets, Item1fb4f0** item)
{
    if ((*item)->methods->query(*item))
        buckets += 2;
    else if ((*item)->kind == 60 || (*item)->kind == 71)
        ++buckets;

    Insert1fb4f0(buckets, item);
}
