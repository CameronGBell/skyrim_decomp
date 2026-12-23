// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Functione037f0, Functiond03aa0, Obje037f0, tag00, tag01, f08, f10, f18, sub20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obje037f0
{
    std::uint8_t tag00;
    std::uint8_t tag01;
    std::uint8_t unk02[0x06];
    void* f08;
    std::uint32_t f10;
    std::uint32_t unk14;
    void* f18;
    std::uint8_t sub20;
};
static_assert(offsetof(Obje037f0, tag00) == 0x00, "Obje037f0::tag00 offset");
static_assert(offsetof(Obje037f0, tag01) == 0x01, "Obje037f0::tag01 offset");
static_assert(offsetof(Obje037f0, f08) == 0x08, "Obje037f0::f08 offset");
static_assert(offsetof(Obje037f0, f10) == 0x10, "Obje037f0::f10 offset");
static_assert(offsetof(Obje037f0, f18) == 0x18, "Obje037f0::f18 offset");
static_assert(offsetof(Obje037f0, sub20) == 0x20, "Obje037f0::sub20 offset");

void Functiond03aa0(std::uint8_t* a_sub);
Obje037f0* Functione037f0(Obje037f0* a_obj);
