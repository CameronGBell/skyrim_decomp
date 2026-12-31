// Source exposure: mixed (the pinned image listing; names and declarations through gamebryo/nimain/FreeFunction_f3e560.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// NiBoxBV, NiBoundingVolume, axis, center, extent, NiPoint3, box: from gamebryo/nimain/FreeFunction_f3e560.h, labelled there
// NiBoxBV::Create: GUESS(low); name as the merged header declares it
// a_extent, a_center, a_axisX, a_axisY, a_axisZ: GUESS(low); names chosen here
#pragma once

#include "gamebryo/nimain/FreeFunction_f3e560.h"

// The box with the given extents, center and axes. The class gives each of them a default, so this is also the constructor
// without arguments, which Create calls.
inline NiBoxBV::NiBoxBV(const NiPoint3& a_extent, const NiPoint3& a_center, const NiPoint3& a_axisX, const NiPoint3& a_axisY,
    const NiPoint3& a_axisZ)
{
    box.center = a_center;
    box.extent[0] = a_extent.x;
    box.extent[1] = a_extent.y;
    box.extent[2] = a_extent.z;
    box.axis[0] = a_axisX;
    box.axis[1] = a_axisY;
    box.axis[2] = a_axisZ;
}
