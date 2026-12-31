// Source exposure: mixed (the pinned image listing; through the included headers, names and declarations of a sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xcb2600 GetSmallest_cb2600
// Adapted bodies: none
#include "FreeFunction_cb2600.h"

// Takes the smaller of the two points' values for each of the four coordinates.
Nurbs_cb7b90::Point GetSmallest_cb2600(const Nurbs_cb7b90::Point& left, const Nurbs_cb7b90::Point& right)
{
    Nurbs_cb7b90::Point result(0.0f, 0.0f, 0.0f, 0.0f);
    PointCoordinates_cb24a0::Set(result, 0, PickSmaller_cb2600(left, right, 0));
    PointCoordinates_cb24a0::Set(result, 1, PickSmaller_cb2600(left, right, 1));
    PointCoordinates_cb24a0::Set(result, 2, PickSmaller_cb2600(left, right, 2));
    PointCoordinates_cb24a0::Set(result, 3, PickSmaller_cb2600(left, right, 3));
    return result;
}
