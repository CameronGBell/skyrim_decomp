// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionb1cff0, Hostb1cff0, unk00, f78, f7c, unk80, f88: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostb1cff0
{
    std::uint8_t unk00[0x78];
    float f78;
    float f7c;
    std::uint64_t unk80;
    std::uint8_t f88;
};
static_assert(offsetof(Hostb1cff0, f78) == 0x78, "f78 offset");
static_assert(offsetof(Hostb1cff0, f88) == 0x88, "f88 offset");

// Returns true when f78 > 0.0f, f7c - f78 <= 0.0f, and f88 == 3.
bool Functionb1cff0(const Hostb1cff0* a_host);
