// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1263630, Part1263630, storage, Pair1263630, first, second, value: GUESS(low)
#pragma once

#include <new>

struct Part1263630 {
    unsigned long long storage[3];

    Part1263630(const Part1263630&);
    ~Part1263630();
};

struct Pair1263630 {
    Part1263630 first;
    Part1263630 second;
    unsigned long long value;
};

Pair1263630* Function1263630(Pair1263630* destination, const Pair1263630* source);  // compared: 0x1263630
