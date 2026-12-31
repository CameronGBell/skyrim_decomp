// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SphericalCoordinates, ToCartesian, FromCartesian, vec: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <cmath>

#include "hkpCdBody_b3fce0.h"

struct SphericalCoordinates
{
    void ToCartesian();
    void FromCartesian();  // compared: 0xbfe390
    hkVector4 vec;  // 00
};
