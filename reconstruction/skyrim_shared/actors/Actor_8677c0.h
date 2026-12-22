// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Actor_8677c0, Point3_8677c0, BaseObj_8677c0: GUESS(low) STANDIN
// Function8677c0, GetDefaultFloat, ComputeArc, g_gravityFactor, field40, flags80, field84, unk00, x, y, z: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point3_8677c0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3_8677c0) == 0xC, "Point3_8677c0 size");

struct BaseObj_8677c0
{
    std::uint8_t  unk00[0x80];  // 00
    std::uint32_t flags80;      // 80
    float         field84;      // 84
};
static_assert(offsetof(BaseObj_8677c0, flags80) == 0x80, "flags80 offset");
static_assert(offsetof(BaseObj_8677c0, field84) == 0x84, "field84 offset");

class Actor_8677c0
{
public:
    float Function8677c0(Point3_8677c0* a_delta, float a_speed, bool a_flag);
    float GetDefaultFloat();

    std::uint8_t    unk00[0x40];  // 00
    BaseObj_8677c0* field40;      // 40
};
static_assert(offsetof(Actor_8677c0, field40) == 0x40, "field40 offset");

extern float g_gravityFactor;
float ComputeArc(float a_horizDist, float a_z, float a_speed, float a_gravity, bool a_flag);
