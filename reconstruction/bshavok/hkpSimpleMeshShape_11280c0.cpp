// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x11280c0 hkpSimpleMeshShape::hkpSimpleMeshShape
// CI hash: 0x11280c0 ??0hkpSimpleMeshShape@@QEAA@M@Z
// Adapted bodies: none
#include "hkpSimpleMeshShape_11280c0.h"

// Starts without triangles.
hkpSimpleMeshShape::hkpSimpleMeshShape(float a_radius) :
    hkpShapeCollection(0x18, 4),
    radius(a_radius),
    weldingType(6)
{
}
