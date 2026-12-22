// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionef8a60, Rotationef8a60, Axisef8a60, Factorsef8a60, w, x, y, z: GUESS(low)
#pragma once

#include <xmmintrin.h>

struct Rotationef8a60 {
    float w, x, y, z;
};

struct Axisef8a60 {
    float x, y, z;
};

extern "C" __m128 __vectorcall Factorsef8a60(__m128);

Rotationef8a60* Functionef8a60(Rotationef8a60* result, float angle, const Axisef8a60* axis);
