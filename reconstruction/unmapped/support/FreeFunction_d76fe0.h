// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond76fe0, Context_d76fe0, Number_d76fe0, source, count, destination_d76fe0, argument_d76fe0, value_d76fe0, assign_d76fe0, value, bits, unknown: GUESS(low)
#pragma once

#include <cstdint>

struct Context_d76fe0 {
    unsigned char unknown[48];
    void* source;
    int count;
};

union Number_d76fe0 {
    double value;
    std::uint64_t bits;
};

extern void* destination_d76fe0(void*);
extern void* argument_d76fe0(Context_d76fe0*, unsigned);
extern double value_d76fe0(void*, void*);
extern void assign_d76fe0(void*, int);

void Functiond76fe0(Context_d76fe0* context);
