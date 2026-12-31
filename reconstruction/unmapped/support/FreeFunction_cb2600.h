// Source exposure: mixed (the pinned image listing; through the included headers, names and declarations of a sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetSmallest_cb2600, left, right: GUESS(low)
// PickSmaller_cb2600, index: GUESS(low)
// Nurbs_cb7b90::Point, PointCoordinates_cb24a0: from the included header, labelled there
// result: GUESS(low)
#pragma once

#include "../../bshavok/PointCoordinates_cb24a0.h"

// The smaller of the two points' values for one coordinate.
inline float PickSmaller_cb2600(const Nurbs_cb7b90::Point& left, const Nurbs_cb7b90::Point& right, int index)
{
    if (PointCoordinates_cb24a0::Get(left, index) < PointCoordinates_cb24a0::Get(right, index)) {
        return PointCoordinates_cb24a0::Get(left, index);
    }
    return PointCoordinates_cb24a0::Get(right, index);
}

Nurbs_cb7b90::Point GetSmallest_cb2600(const Nurbs_cb7b90::Point& left, const Nurbs_cb7b90::Point& right);  // compared: 0xcb2600
