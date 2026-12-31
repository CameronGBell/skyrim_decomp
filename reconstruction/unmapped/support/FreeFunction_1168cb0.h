// Source exposure: mixed (the pinned image listing; through the included headers, CrashLogger PDB names, layout hints of a Fallout 4 symbol file and CommonLibSSE-NG declarations).
// Code origin: twin of 0xc94040 (unmapped/support/FreeFunction_c94040.cpp), the same code at another place.
// SPDX-License-Identifier: CC0-1.0
// SetTriangleTransform1168cb0, a_points, a_lengths, a_transform, a_normal: GUESS(low)
// hkVector4f, TriangleLengthsc93f60, TriangleTransformc94040: from FreeFunction_c94040.h and the headers it includes, labelled there
// edge0, edge1, edge2, normal: GUESS(low)
#pragma once

#include "FreeFunction_c94040.h"

// Makes the transform that measures distances from the edges and the plane of a triangle, as SetTriangleTransformc94040 does.
void SetTriangleTransform1168cb0(const hkVector4f* a_points, const TriangleLengthsc93f60* a_lengths, TriangleTransformc94040& a_transform, hkVector4f& a_normal);  // compared: 0x1168cb0
