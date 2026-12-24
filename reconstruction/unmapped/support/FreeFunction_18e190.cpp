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

    unsigned last = array->count - 1;
    if (last > 0) {
        Comparator_18e190 compare;
        unsigned pivot = Partition_18e190(array, &compare, 0, last);
        if (pivot > 0)
            SortRange_18e190(array, &compare, 0, pivot - 1);
        if (pivot < array->count - 1)
            SortRange_18e190(array, &compare, pivot + 1, last);
    }
}
