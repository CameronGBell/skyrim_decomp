// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11cb230, Vec3_11cb230, Target_11cb230: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_11cb230
{
    float GetPolarAngle_edbdc0() const;                       // callee at 0xedbdc0
    void  WrapX_55d520(float a_minAngle, float a_maxAngle);   // callee at 0x55d520

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_11cb230) == 0x0C, "Vec3_11cb230 size");

struct Target_11cb230
{
    Vec3_11cb230 pos00;       // 00
    std::uint8_t unk0C[0x2F]; // 0C
    std::uint8_t flags3B;     // 3B
};
static_assert(offsetof(Target_11cb230, flags3B) == 0x3B, "Target_11cb230::flags3B offset");

void Function11cb230(const Target_11cb230* a_target, const Vec3_11cb230* a_origin, const Vec3_11cb230* a_defaultAngles, float a_zOffset, Vec3_11cb230* a_out);  // compared: 0x11cb230
