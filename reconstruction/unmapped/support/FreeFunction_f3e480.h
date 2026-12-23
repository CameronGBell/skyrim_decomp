// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionf3e480, Vec3_f3e480, State_f3e480, g_state_f3e480: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_f3e480
{
    float x;  // 0x00
    float y;  // 0x04
    float z;  // 0x08
};
static_assert(offsetof(Vec3_f3e480, y) == 0x04, "y offset");
static_assert(offsetof(Vec3_f3e480, z) == 0x08, "z offset");

struct State_f3e480
{
    std::uint8_t unk00[0x08];  // 0x00
    float x;                   // 0x08
    float y;                   // 0x0C
    float z;                   // 0x10
    float scalar;              // 0x14
};
static_assert(offsetof(State_f3e480, x) == 0x08, "x offset");
static_assert(offsetof(State_f3e480, y) == 0x0C, "y offset");
static_assert(offsetof(State_f3e480, z) == 0x10, "z offset");
static_assert(offsetof(State_f3e480, scalar) == 0x14, "scalar offset");

extern State_f3e480 g_state_f3e480;  // rva: 0x331dd40

State_f3e480* Functionf3e480(float a_scalar, const Vec3_f3e480* a_vec);  // compared: 0xf3e480
