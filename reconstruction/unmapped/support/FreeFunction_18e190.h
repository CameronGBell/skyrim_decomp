// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function18e190, Array_18e190, prefix, count, Partition_18e190, SortRange_18e190, Comparator_18e190: GUESS(low)
#pragma once

#include <cstdint>

struct Comparator_18e190 {};

struct Array_18e190
{
    unsigned char prefix[24];
    unsigned count;
};

extern "C" unsigned Partition_18e190(Array_18e190*, Comparator_18e190*, unsigned, unsigned);
extern "C" void SortRange_18e190(Array_18e190*, Comparator_18e190*, unsigned, unsigned);

inline void SortRange_18e190(Array_18e190* array, unsigned first, unsigned last)
{
    if (last > first) {
        Comparator_18e190 compare;
        unsigned pivot = Partition_18e190(array, &compare, first, last);
        if (pivot > first)
            SortRange_18e190(array, &compare, first, pivot - 1);
        if (pivot < array->count - 1)
            SortRange_18e190(array, &compare, pivot + 1, last);
    }
}

void Function18e190(Array_18e190* array);
