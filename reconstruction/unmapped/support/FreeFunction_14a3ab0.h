// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14a3ab0, BitReader14a3ab0, words, offset: GUESS(low)
#pragma once

#include <cstdint>

struct BitReader14a3ab0
{
    const std::uint64_t* words;
    std::uint64_t offset;
};

std::uint64_t Function14a3ab0(BitReader14a3ab0* reader, std::uint64_t count);  // compared: 0x14a3ab0
