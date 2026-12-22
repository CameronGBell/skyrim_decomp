// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondc0cd0, Hostdc0cd0, Innerdc0cd0, inner8, val78, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Innerdc0cd0
{
    std::uint8_t unk00[0x78];
    std::uint32_t val78;
};
static_assert(offsetof(Innerdc0cd0, val78) == 0x78, "val offset");

struct Hostdc0cd0
{
    std::uint8_t unk00[0x8];
    const Innerdc0cd0* inner8;
};
static_assert(offsetof(Hostdc0cd0, inner8) == 0x8, "inner offset");

// Checks whether the nested pointer is non-null and its 32-bit field is zero.
bool Functiondc0cd0(const Hostdc0cd0* a_host);
