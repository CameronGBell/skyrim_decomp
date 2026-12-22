// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Settings1241420, Location1241420, unk00, unk08, type, x, y, z, kOwnRadiusType, kHorizontalScaleSquared, g_defaultRadius1241420, Function1241420, a_settings, a_from, a_target: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Settings1241420
{
    std::uint8_t unk00[8];  // 00
    float unk08;            // 08
};

struct Location1241420
{
    std::int32_t type;  // 00
    float x;            // 04
    float y;            // 08
    float z;            // 0C
};

extern float g_defaultRadius1241420;

bool Function1241420(const Settings1241420* a_settings, const Location1241420* a_from, const Location1241420* a_target);  // compared: 0x1241420
