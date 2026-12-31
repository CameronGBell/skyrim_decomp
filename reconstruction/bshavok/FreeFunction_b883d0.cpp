// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, the merged shape vector setter, community declarations and sibling source notices through hkVector4_b06940.h).
// Code origin: adapted from the merged SetShapeVector_b884a0 in bshavok/ShapeVector_b884a0.cpp for reading a fixed vector.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb883d0 ReadShapeVector<1>
// CI hash: 0xb883d0 ??$ReadShapeVector@$00@@YAAEBT__m128@@PEAUShapeVector_b884a0@@@Z
// Adapted bodies: ReadShapeVector from SetShapeVector_b884a0 in bshavok/ShapeVector_b884a0.cpp (CC0-1.0).
#include "FreeFunction_b883d0.h"
#include "FreeFunction_b88300.h"

// Read the second vector of a supported shape.
template const __m128& ReadShapeVector<1>(ShapeVector_b884a0* a_shape);
