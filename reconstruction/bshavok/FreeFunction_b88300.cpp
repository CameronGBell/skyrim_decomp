// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, the merged shape vector setter, community declarations and sibling source notices through hkVector4_b06940.h).
// Code origin: adapted from the merged SetShapeVector_b884a0 in bshavok/ShapeVector_b884a0.cpp for reading a fixed vector.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb88300 ReadShapeVector<0>
// CI hash: 0xb88300 ??$ReadShapeVector@$0A@@@YAAEBT__m128@@PEAUShapeVector_b884a0@@@Z
// Adapted bodies: ReadShapeVector from SetShapeVector_b884a0 in bshavok/ShapeVector_b884a0.cpp (CC0-1.0).
#include "FreeFunction_b88300.h"

// Read the first vector of a supported shape.
template const __m128& ReadShapeVector<0>(ShapeVector_b884a0* a_shape);
