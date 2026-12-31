// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a batch vertex-position and transpose-rotated normal transform routine.
// Functionedf460, Vec3_edf460, Mat3_edf460: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_edf460 {
    float x;
    float y;
    float z;
};

static_assert(sizeof(Vec3_edf460) == 0x0C, "Vec3_edf460 size");

struct Mat3_edf460 {
    float entry[3][3];
};

static_assert(sizeof(Mat3_edf460) == 0x24, "Mat3_edf460 size");

void Functionedf460(
    const Mat3_edf460* a_rot,
    const Vec3_edf460* a_trans,
    std::uint32_t a_count,
    const Vec3_edf460* a_inPos,
    Vec3_edf460* a_outPos,
    const Vec3_edf460* a_inNorm,
    Vec3_edf460* a_outNorm);
