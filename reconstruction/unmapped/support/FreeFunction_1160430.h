// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1160430, Range_1160430, Block_1160430, start, count, values: GUESS(low)
#pragma once

#include <intrin.h>

struct Range_1160430 {
    unsigned start;
    int count;
};

struct Block_1160430 {
    __m128 values[2];
};

int Function1160430(Range_1160430* ranges, const Block_1160430* source, Block_1160430* dest, int slot, int start, int count);
