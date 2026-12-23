// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10817f0, Vector10817f0, Source10817f0, Destination10817f0, unknown, first, second, g_first10817f0, g_second10817f0, UpdateFirst10817f0, UpdateSecond10817f0, Finish10817f0: GUESS(low)
#pragma once

#include <xmmintrin.h>

using Vector10817f0 = __m128;

struct Source10817f0 {
    unsigned char unknown[0x50];
    __unaligned Vector10817f0 first;
    __unaligned Vector10817f0 second;
};

struct Destination10817f0 {
    unsigned char unknown[0x40];
    __unaligned Vector10817f0 second;
    __unaligned Vector10817f0 first;
};

alignas(16) extern const Vector10817f0 g_first10817f0;
alignas(16) extern const Vector10817f0 g_second10817f0;
void UpdateFirst10817f0(Destination10817f0*, __unaligned Vector10817f0*);
void UpdateSecond10817f0(Destination10817f0*, __unaligned Vector10817f0*);
void Finish10817f0(Destination10817f0*, Source10817f0*);

void Function10817f0(Destination10817f0* destination, Source10817f0* source);
