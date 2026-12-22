// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x420be0 Function420be0
// Adapted bodies: none.
#include "FreeFunction_420be0.h"

// Interpolate a percentage, apply a lower bound and cap its reciprocal.
void Function420be0(float percent, float& value, float& reciprocal)
{
    const float fraction = percent * 0.01f;
    value = fraction * (g_high_420be0 - g_low_420be0) + g_low_420be0;
    value = value > g_minimum_420be0 ? value : g_minimum_420be0;
    reciprocal = 1.0f / value;
    reciprocal = reciprocal < g_limit_420be0 ? reciprocal : g_limit_420be0;
}
