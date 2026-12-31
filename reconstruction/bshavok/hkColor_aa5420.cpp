// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa5420 hkColor::RgbFromFloats
// CI hash: 0xaa5420 ?RgbFromFloats@hkColor@@SAIMMMM@Z
// Adapted bodies: none
#include "hkColor_aa5420.h"

// Every part goes from 0 to 1.
std::uint32_t hkColor::RgbFromFloats(float a_red, float a_green, float a_blue, float a_alpha)
{
    const std::uint8_t alpha = static_cast<std::uint8_t>(FloatToInt(a_alpha * 255.0f));
    const std::uint8_t red = static_cast<std::uint8_t>(FloatToInt(a_red * 255.0f));
    const std::uint8_t green = static_cast<std::uint8_t>(FloatToInt(a_green * 255.0f));
    return RgbFromChars(red, green, static_cast<std::uint8_t>(FloatToInt(a_blue * 255.0f)), alpha);
}
