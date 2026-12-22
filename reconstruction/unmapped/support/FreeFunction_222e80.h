// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function222e80, Position222e80, locate222e80, starts222e80, limit222e80, index, offset, value, input: GUESS(low)
#pragma once

#include <cstdint>

struct Position222e80
{
    unsigned index;
    std::uint16_t offset;
};

extern "C" const std::uint16_t starts222e80[12];
extern "C" const std::uint16_t limit222e80;

static inline Position222e80 locate222e80(std::uint16_t value)
{
    std::uint16_t index = 1;
    if (value > limit222e80)
        value = limit222e80 - 1;
    while (index < 12 && value >= starts222e80[index])
        ++index;
    --index;
    return { index, static_cast<std::uint16_t>(value - starts222e80[index]) };
}

std::uint16_t Function222e80(const std::uint16_t* input);
