// Source exposure: mixed (the pinned image listing; through the included headers, names and declarations of a sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PointCoordinates_cb24a0, PointCoordinates_cb24a0::Get, PointCoordinates_cb24a0::Set, point, index, value: GUESS(low)
// Nurbs_cb7b90::Point: from Nurbs_cb7b90.h, labelled there
// RecordUpdates::ReadSample_cb2080, IndexedAccess::ComponentAt_cb2090: from leaves/RecordUpdates.h and leaves/IndexedAccess.h, labelled there
#pragma once

#include "Nurbs_cb7b90.h"
#include "../leaves/IndexedAccess.h"
#include "../leaves/RecordUpdates.h"

// The coordinates of a point by number, from 0 for x to 3 for w. The merged functions that find them take the address of the
// first coordinate.
struct PointCoordinates_cb24a0
{
    static float Get(const Nurbs_cb7b90::Point& point, int index)
    {
        return RecordUpdates::ReadSample_cb2080(&point.x, index);
    }

    static void Set(Nurbs_cb7b90::Point& point, int index, float value)
    {
        *IndexedAccess::ComponentAt_cb2090(&point.x, index) = value;
    }
};
