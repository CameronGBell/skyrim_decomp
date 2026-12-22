// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2563b0 Function2563b0
// Adapted bodies: none
#include "FreeFunction_2563b0.h"

// Computes a deterministic 2D integer hash noise value scaled by g_scale2563b0.
float Function2563b0(std::int32_t a_x, std::int32_t a_y)
{
    std::int32_t n = a_x + a_y * 61;
    n ^= (n << 13);
    const std::int32_t h = (n * (n * n * 15217 + 786553) - 777471469) & 0x7FFFFFFF;
    return static_cast<float>(h) * g_scale2563b0;
}
