// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SnapAll, SnapPlane, planes: GUESS(low); offsets and sizes are from the listing
// PlaneArray: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class PlaneArray
{
public:
    void SnapAll(float a_step);
    static void SnapPlane(hkVector4& a_plane, float a_step);  // function at 0x10e95c0
    hkArray<hkVector4> planes;  // 00
};
