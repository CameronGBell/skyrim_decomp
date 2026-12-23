// Source exposure: mixed (repo unit declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1546c90, a_unused, a_out, Object219e5c0, Object33d3d28, unk00, unk160, unk164, g_object219e5c0, g_object33d3d28, g_point20cff5c, g_point20cff68, kFadePerUnit: GUESS(low) STANDIN
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "FreeFunction_1534220.h"

// How much the factor falls for each unit of distance between the two points.
constexpr float kFadePerUnit = 0.025f;

// A partial view of an object with a count at offset 0x160.
struct Object219e5c0
{
    std::uint8_t  unk00[0x160];
    std::uint32_t unk160;  // 160
};
static_assert(offsetof(Object219e5c0, unk160) == 0x160, "Object219e5c0 layout");

// A partial view of an object with two values at offset 0x160.
struct Object33d3d28
{
    std::uint8_t unk00[0x160];
    float        unk160;  // 160
    float        unk164;  // 164
};
static_assert(offsetof(Object33d3d28, unk164) == 0x164, "Object33d3d28 layout");

extern Object219e5c0* g_object219e5c0;  // external: 0x219e5c0
extern Object33d3d28* g_object33d3d28;  // external: 0x33d3d28
extern NiPoint3       g_point20cff5c;   // external: 0x20cff5c
extern NiPoint3       g_point20cff68;   // external: 0x20cff68

// Writes two stored values, an on or off flag and a factor that fades with the distance between two points.
void Function1546c90(void* a_unused, float* a_out);
