// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no sibling or third-party code adapted.
// SPDX-License-Identifier: CC0-1.0
// 0xea48f0 Functionea48f0
// Adapted bodies: none
#include "FreeFunction_ea48f0.h"

// Clamps value to [inMin, inMax] and linearly remaps to [outMin, outMax] with half-range rounding.
std::int32_t Functionea48f0(
    std::int32_t value,
    std::int32_t inMin,
    std::int32_t inMax,
    std::int32_t outMin,
    std::int32_t outMax)
{
    std::int32_t clamped = value;
    if (clamped < inMin) {
        clamped = inMin;
    }
    if (clamped > inMax) {
        clamped = inMax;
    }
    const std::int32_t denom = (inMax - inMin) != 0 ? (inMax - inMin) : 1;
    const std::int32_t numer = (clamped - inMin) * (outMax - outMin) + (denom / 2);
    return outMin + numer / denom;
}
