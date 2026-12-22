// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioncfb2c0, Function17eed0, Functioneb11e0, Objcfb2c0, str18, f20, f28, f2C, f30, f34: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objcfb2c0
{
    std::uint8_t unk00[0x18];
    std::uint8_t str18;
    std::uint8_t unk19[0x07];
    std::uint32_t f20;
    std::uint8_t unk24[0x04];
    std::uint32_t f28;
    std::uint32_t f2C;
    std::uint8_t f30;
    std::uint8_t unk31[0x03];
    float f34;
};
static_assert(offsetof(Objcfb2c0, str18) == 0x18, "Objcfb2c0::str18 offset");
static_assert(offsetof(Objcfb2c0, f20) == 0x20, "Objcfb2c0::f20 offset");
static_assert(offsetof(Objcfb2c0, f28) == 0x28, "Objcfb2c0::f28 offset");
static_assert(offsetof(Objcfb2c0, f2C) == 0x2C, "Objcfb2c0::f2C offset");
static_assert(offsetof(Objcfb2c0, f30) == 0x30, "Objcfb2c0::f30 offset");
static_assert(offsetof(Objcfb2c0, f34) == 0x34, "Objcfb2c0::f34 offset");

const void* Function17eed0();
void Functioneb11e0(std::uint8_t* a_dst, const void* a_src);
void Functioncfb2c0(Objcfb2c0* a_obj, std::uint32_t a_f20, std::uint32_t a_f28, std::uint32_t a_f2C, std::uint8_t a_f30, float a_f34);
