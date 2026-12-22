// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x256400 Function256400
// Adapted bodies: none
#include "FreeFunction_256400.h"

// Compute a deterministic scaled noise sample from two integer coordinates.
float Function256400(std::int32_t a_x, std::int32_t a_y)
{
    std::int32_t n = a_x + a_y * 57;
    n = (n << 13) ^ n;
    const std::int32_t mixed = (n * (n * n * 14423 + 781211) - 777449287) & 0x7FFFFFFF;
    return static_cast<float>(mixed) * kNoiseScale_256400;
}
