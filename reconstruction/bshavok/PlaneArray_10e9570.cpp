// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10e9570 PlaneArray::SnapAll
// CI hash: 0x10e9570 ?SnapAll@PlaneArray@@QEAAXM@Z
// Adapted bodies: none
#include "PlaneArray_10e9570.h"

// Snaps every plane to the grid.
void PlaneArray::SnapAll(float a_step)
{
    for (std::int32_t i = 0; i < planes._size; i++) {
        SnapPlane(planes._data[i], a_step);
    }
}
