// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FloorToInt, SnapPlane: GUESS(low); offsets and sizes are from the listing
// PlaneArray: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

std::int32_t FloorToInt(float a_value);  // callee at 0xaabd30
class PlaneArray
{
public:
    static void SnapPlane(hkVector4& a_plane, float a_step);
};
