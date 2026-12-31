// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x18e190 Function18e190
// Adapted bodies: none.
#include "FreeFunction_18e190.h"

// Partition the array and sort the ranges on either side of the pivot.
void Function18e190(Array_18e190* array)
{
    if (array->count <= 1)
        return;

    SortRange_18e190(array, 0, array->count - 1);
}
