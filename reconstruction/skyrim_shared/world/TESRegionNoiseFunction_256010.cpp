// Source exposure: mixed (the pinned image listing; the fo4-private sibling, through the names of an included header).
// Code origin: original; written from the pinned image listing; the class comes from reconstruction/skyrim_shared/world/TESRegionNoiseFunction_256160.h.
// SPDX-License-Identifier: CC0-1.0
// 0x256010 TESRegionNoiseFunction::SmoothedNoise
// CI hash: 0x256010 ?SmoothedNoise@TESRegionNoiseFunction@@SAMHHP6AMHH@Z@Z
// Adapted bodies: none
#include "TESRegionNoiseFunction_256010.h"

// Gives the noise at a point blurred with its eight neighbours one step away, corners weighted least.
float TESRegionNoiseFunction::SmoothedNoise(int x, int y, float (*noise)(int, int))
{
    const float corners = noise(x - 1, y - 1) * kCornerWeight + noise(x + 1, y - 1) * kCornerWeight
        + noise(x - 1, y + 1) * kCornerWeight + noise(x + 1, y + 1) * kCornerWeight;
    const float sides = noise(x - 1, y) * kSideWeight + noise(x + 1, y) * kSideWeight
        + noise(x, y - 1) * kSideWeight + noise(x, y + 1) * kSideWeight;
    const float center = noise(x, y) * kCenterWeight;
    return corners + sides + center;
}
