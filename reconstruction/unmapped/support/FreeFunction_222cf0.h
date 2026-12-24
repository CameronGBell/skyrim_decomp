// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function222cf0, Pair16_222cf0, Combine_222cf0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair16_222cf0
{
    std::uint16_t low00;   // 00
    std::uint16_t high02;  // 02
};
static_assert(sizeof(Pair16_222cf0) == 0x04, "Pair16_222cf0 size");

std::uint16_t Combine_222cf0(std::uint16_t a_first, std::uint16_t a_second);

Pair16_222cf0* Function222cf0(Pair16_222cf0* a_out, std::uint16_t a_first, std::uint16_t a_second, std::uint16_t a_third);  // compared: 0x222cf0
