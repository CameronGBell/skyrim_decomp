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

void Function18e190(Array_18e190* array);
