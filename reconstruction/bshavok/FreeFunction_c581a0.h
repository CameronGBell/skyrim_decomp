// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community declarations and sibling symbol map names through the shared mesh header).
// Code origin: original reconstruction from the pinned image listing using the shared triangle subpart.
// hkpExtendedMeshShape, TrianglesSubpart, hkAabb, hkVector4, hkQsTransform: declared and labelled through hkpExtendedMeshShape_c56dc0.h
// TriangleBounds, a_transform, a_part, a_bounds: GUESS(low)
// StoreTransformed, a_result, a_position, g_signBits1864da0: GUESS(low); as in PackedVertices10e6910.h and FreeFunction_c22be0.h
// ReadTriangle, Index, a_triangle, a_first, a_second, a_third, indices, first, second, third, i: GUESS(low)
// IncludeVertex, a_vertex, position, transformed, kByteIndices, kShortIndices: GUESS(low)
#pragma once

#include "hkpExtendedMeshShape_c56dc0.h"

extern const hkVector4 g_signBits1864da0;

void StoreTransformed(hkVector4& a_result, const hkQsTransform& a_transform, const hkVector4& a_position);
void TriangleBounds(const hkpExtendedMeshShape::TrianglesSubpart& a_part, hkAabb& a_bounds);
