// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x256360 Function256360
// CI hash: 0x256360 ?Function256360@@YAMII@Z
// Adapted bodies: none.
#include "FreeFunction_256360.h"

// Mix two coordinates into a scaled nonnegative noise value.
float Function256360(unsigned x, unsigned y)
{
    unsigned value = x + 43 * y;
    value ^= value << 13;
    const unsigned mixed = value * (value * value * 0x4223u + 0xc045bu) - 0x2e56f675u;
    return static_cast<float>(static_cast<int>(mixed & 0x7fffffffu)) * g_scale256360;
}
