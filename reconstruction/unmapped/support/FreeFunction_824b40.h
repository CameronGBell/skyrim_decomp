// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function824b40, Source824b40, Methods824b40, methods, reserved, first, second, Lookup824b40: GUESS(low)
#pragma once

#include <cstdint>

struct Source824b40;
struct Methods824b40 {
    void* reserved[6];
    float (*first)(Source824b40*);
    float (*second)(Source824b40*);
};

struct Source824b40 {
    Methods824b40* methods;
};

extern "C" Source824b40* Lookup824b40(void* context, unsigned key);

void Function824b40(void* context, unsigned key, float* first, float* second);
