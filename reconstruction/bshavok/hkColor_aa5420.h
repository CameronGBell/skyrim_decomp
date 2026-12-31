// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RgbFromChars, RgbFromFloats, FloatToInt: GUESS(low); offsets and sizes are from the listing
// hkColor: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkColor
{
public:
    static std::uint32_t RgbFromChars(std::uint8_t a_red, std::uint8_t a_green, std::uint8_t a_blue, std::uint8_t a_alpha);  // callee at 0xaa53f0
    static std::uint32_t RgbFromFloats(float a_red, float a_green, float a_blue, float a_alpha);
};

std::int32_t FloatToInt(float a_value);  // callee at 0xaabd30
