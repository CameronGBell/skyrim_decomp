// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function6c6e80, Data_6c6e80, Sub_6c6e80, Obj_6c6e80, g_eps_6c6e80: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct Data_6c6e80
{
    std::uint8_t unk00[0x6C];  // 00
    std::uint8_t field6C;      // 6C
    std::uint8_t field6D;      // 6D
};
static_assert(offsetof(Data_6c6e80, field6C) == 0x6C, "field6C offset");
static_assert(offsetof(Data_6c6e80, field6D) == 0x6D, "field6D offset");

struct Sub_6c6e80
{
    std::uint8_t unk00[0x08];  // 00
    Data_6c6e80* data08;       // 08
};
static_assert(offsetof(Sub_6c6e80, data08) == 0x08, "data08 offset");

struct Obj_6c6e80
{
    std::uint8_t unk00[0x160];  // 000
    Sub_6c6e80* sub160;         // 160
};
static_assert(offsetof(Obj_6c6e80, sub160) == 0x160, "sub160 offset");

extern const float g_eps_6c6e80;

void Function6c6e80(Obj_6c6e80* a_obj, float a_unused, float a_base, float a_delta);  // compared: 0x6c6e80
