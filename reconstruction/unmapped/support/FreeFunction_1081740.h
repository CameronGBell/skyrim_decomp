// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1081740, Vector1081740, Owner1081740, Source1081740, unknown, owner, gap, offset, data, values, Fill1081740, Transform1081740: GUESS(low)
#pragma once

#include <xmmintrin.h>

struct Vector1081740 {
    float values[4];
};

struct Owner1081740 {
    unsigned char unknown[0x170];
    Vector1081740 data;
};

struct Source1081740 {
    unsigned char unknown[0x10];
    Owner1081740* owner;
    unsigned char gap[0x38];
    Vector1081740 offset;
};

extern "C" void Fill1081740(Source1081740*, Vector1081740*);
extern "C" void Transform1081740(Vector1081740*, const Vector1081740*, const Vector1081740*);

Vector1081740* Function1081740(Source1081740* source, Vector1081740* result);
