// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12f46f0, Function128a250, Function10d6a0, Elem12f46f0, sub28, sub50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem12f46f0
{
    std::uint8_t unk00[0x28];
    std::uint8_t sub28;
    std::uint8_t unk29[0x27];
    std::uint8_t sub50;
    std::uint8_t unk51[0x27];
};
static_assert(offsetof(Elem12f46f0, sub28) == 0x28, "Elem12f46f0::sub28 offset");
static_assert(offsetof(Elem12f46f0, sub50) == 0x50, "Elem12f46f0::sub50 offset");
static_assert(sizeof(Elem12f46f0) == 0x78, "Elem12f46f0 size");

void Function128a250(std::uint8_t* a_sub);
void Function10d6a0(std::uint8_t* a_sub);
void Function12f46f0(void* a_unused, Elem12f46f0* a_begin, Elem12f46f0* a_end);
