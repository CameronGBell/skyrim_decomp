// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione4de00, ColorE4de00, ObjE4de00, HelperE4dd80, a00, b01, c02, d03, raw, unk00, color2C, unk30, flags38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

union ColorE4de00
{
    struct
    {
        std::uint8_t a00;  // 00
        std::uint8_t b01;  // 01
        std::uint8_t c02;  // 02
        std::uint8_t d03;  // 03
    };
    std::uint32_t raw;
};
static_assert(sizeof(ColorE4de00) == 0x04, "ColorE4de00 size");

struct ObjE4de00
{
    std::uint8_t unk00[0x2C];  // 00
    std::uint32_t color2C;     // 2C
    std::uint8_t unk30[0x08];  // 30
    std::uint8_t flags38;      // 38
};
static_assert(offsetof(ObjE4de00, color2C) == 0x2C, "color2C offset");
static_assert(offsetof(ObjE4de00, flags38) == 0x38, "flags38 offset");

ObjE4de00* HelperE4dd80(void* a_ctx);  // external: 0xe4dd80

std::uint32_t Functione4de00(void* a_ctx);  // compared: 0xe4de00
