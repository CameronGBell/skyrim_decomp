// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione4dcb0, ObjE4dcb0, ColorE4dcb0, GetObjE4dd80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ObjE4dcb0
{
    std::uint8_t unk00[0x2C];  // 0x00
    std::uint32_t color2C;     // 0x2C
    std::uint8_t unk30[0x08];  // 0x30
    std::uint8_t flags38;      // 0x38
};
static_assert(offsetof(ObjE4dcb0, color2C) == 0x2C, "color2C offset");
static_assert(offsetof(ObjE4dcb0, flags38) == 0x38, "flags38 offset");

union ColorE4dcb0
{
    struct
    {
        std::uint8_t r;
        std::uint8_t g;
        std::uint8_t b;
        std::uint8_t a;
    };
    std::uint32_t packed;
};
static_assert(sizeof(ColorE4dcb0) == 4, "ColorE4dcb0 size");

ObjE4dcb0* GetObjE4dd80(void* a_arg);  // 0xe4dd80

std::uint32_t Functione4dcb0(void* a_arg);  // compared: 0xe4dcb0
