// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1425da0, Sub_1425da0, Obj_1425da0, Fallback_13d67b0, g_str190_1425da0, g_str191_1425da0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub_1425da0
{
    std::uint8_t unk00[0x2B8];  // 000
    std::uint8_t field2B8;      // 2B8
};
static_assert(offsetof(Sub_1425da0, field2B8) == 0x2B8, "field2B8 offset");

struct Obj_1425da0
{
    std::uint8_t unk00[0x23028];  // 00000
    Sub_1425da0* sub23028;        // 23028
};
static_assert(offsetof(Obj_1425da0, sub23028) == 0x23028, "sub23028 offset");

extern const char g_str190_1425da0[];
extern const char g_str191_1425da0[];

const void* Fallback_13d67b0(const Obj_1425da0* a_obj, std::int32_t a_code, void* a_arg3);  // external: 0x13d67b0

const void* Function1425da0(const Obj_1425da0* a_obj, std::int32_t a_code, void* a_arg3);  // compared: 0x1425da0
