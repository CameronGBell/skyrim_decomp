// Source exposure: mixed (the pinned image listing; the F3 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8677c0 Actor_8677c0::Function8677c0
// Cookbook: 0x8677c0 16
// TestBit: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (resembles TestBit, found by the similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "Actor_8677c0.h"

#include <cmath>

// Tests a single bit in a 32-bit flag word by bit index.
static inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Flattens the vertical component of the delta vector and delegates arc computation using the base object's gravity factor.
float Actor_8677c0::Function8677c0(Point3_8677c0* a_delta, float a_speed, bool a_flag)
{
    float z = a_delta->z;
    float horizDist = std::sqrtf(a_delta->x * a_delta->x + a_delta->y * a_delta->y);
    a_delta->z = 0.0f;
    if (a_speed == 0.0f) {
        a_speed = GetDefaultFloat();
    }
    BaseObj_8677c0* base = field40;
    float gravity = (TestBit(base->flags80, 17) ? 1.0f : base->field84) * g_gravityFactor;
    return ComputeArc(horizDist, z, a_speed, gravity, a_flag);
}
