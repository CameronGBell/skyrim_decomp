// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function568f90, SphereA_568f90, SphereB_568f90, DistanceSq_5655d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SphereA_568f90
{
    std::uint8_t unk00[0x04];  // 0x00
    float pos[3];              // 0x04
    float radius;              // 0x10
};
static_assert(offsetof(SphereA_568f90, pos) == 0x04, "pos offset");
static_assert(offsetof(SphereA_568f90, radius) == 0x10, "radius offset");

struct SphereB_568f90
{
    std::uint8_t unk00[0x04];  // 0x00
    float pos[3];              // 0x04
    std::uint8_t unk10[0x10];  // 0x10
    float radius;              // 0x20
};
static_assert(offsetof(SphereB_568f90, pos) == 0x04, "pos offset");
static_assert(offsetof(SphereB_568f90, radius) == 0x20, "radius offset");

float DistanceSq_5655d0(const float* a_first, const float* a_second);  // 0x5655d0

bool Function568f90(const SphereA_568f90* a_first, const SphereB_568f90* a_second);  // compared: 0x568f90
