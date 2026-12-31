// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DirectionLimit, TurnPartway: GUESS(low); the class is a neutral name for a function that belongs to no known class
// a_share, a_previous, a_direction, turn, angle, axis: GUESS(low)
// hkVector4, quad: from bshavok/hkpCdBody_b3fce0.h, labelled there
#pragma once

#include "hkpCdBody_b3fce0.h"

struct DirectionLimit
{
    static void TurnPartway(float a_share, const hkVector4& a_previous, hkVector4& a_direction);
};
