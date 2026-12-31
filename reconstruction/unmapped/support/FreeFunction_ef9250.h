// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Functionef9250, Quat_ef9250, Mat3_ef9250, GetEntry, g_next_ef9250: GUESS(low); inferred from the pinned image listing
#pragma once

#include <cstddef>
#include <cstdint>

struct Quat_ef9250
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(Quat_ef9250) == 0x10, "Quat_ef9250 size");

struct Mat3_ef9250
{
    float entry[3][3];  // 00

    float GetEntry(std::uint32_t a_row, std::uint32_t a_col) const
    {
        return entry[a_row][a_col];
    }
};
static_assert(sizeof(Mat3_ef9250) == 0x24, "Mat3_ef9250 size");

extern const std::int32_t g_next_ef9250[3];  // external: 0x20cf028

void Functionef9250(Quat_ef9250* a_self, const Mat3_ef9250& a_rot);
