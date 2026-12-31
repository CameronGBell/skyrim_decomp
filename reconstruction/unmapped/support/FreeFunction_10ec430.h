// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, run-time type information, community declarations, CrashLogger names, sibling comparisons and sibling symbol map names through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// hkArray, hkVector4, hkStridedVertices: declared and labelled in the included headers
// HullOutput10ec430, vertices, triangles, BuildHull_1113320, ExtractHull, a_points, a_output, a_planes, a_vertices, input, hull: GUESS(low) STANDIN
#pragma once

#include <array>
#include <utility>
#include "bshavok/hkpConvexVerticesShape_c3a870.h"

// Both temporary arrays own their buffers. The plain arrays in GeometryUtil_10e9650.h have no destructor.
// guess: the hull builder fills the first with points and the second with triangle records.
struct HullOutput10ec430
{
    hkArray<hkVector4> vertices;
    hkArray<std::array<std::int32_t, 4>> triangles;
};

void BuildHull_1113320(const hkStridedVertices& a_points, HullOutput10ec430& a_output, hkArray<hkVector4>& a_planes);
void ExtractHull(const hkArray<hkVector4>& a_points, hkArray<hkVector4>& a_planes, hkArray<hkVector4>& a_vertices);
