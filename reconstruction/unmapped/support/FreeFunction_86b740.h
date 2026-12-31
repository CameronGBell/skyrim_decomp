// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function86b740, Vec3_86b740, g_eps_86b740, g_halfPi_86b740, g_pi_86b740: GUESS(low); inferred from the pinned image listing
#pragma once

#include <cstddef>

struct Vec3_86b740
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(offsetof(Vec3_86b740, y) == 0x04, "Vec3_86b740::y offset");
static_assert(offsetof(Vec3_86b740, z) == 0x08, "Vec3_86b740::z offset");
static_assert(sizeof(Vec3_86b740) == 0x0C, "Vec3_86b740 size");

extern const float g_eps_86b740;     // external: 0x1b5bdb0
extern const float g_halfPi_86b740;  // external: 0x1b5be30
extern const float g_pi_86b740;      // external: 0x1b5be64

bool Function86b740(const Vec3_86b740& a_origin, const Vec3_86b740& a_p1, const Vec3_86b740& a_p2, float a_angle);
