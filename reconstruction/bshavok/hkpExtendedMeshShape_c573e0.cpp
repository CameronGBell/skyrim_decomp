// Source exposure: mixed (the pinned image listing; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc573e0 hkpExtendedMeshShape::addTrianglesSubpart
// Adapted bodies: none.
#include "hkpExtendedMeshShape_c573e0.h"

// Copies the description of the triangles into the shape. The bounds then take in the triangles with the radius around
// them. guess: the count goes up by the number of triangles that cannot be used.
void hkpExtendedMeshShape::addTrianglesSubpart(const TrianglesSubpart& a_part)
{
    TrianglesSubpart& added = AddEmptyTrianglesSubpart();
    added = a_part;

    __m128 lowest = _mm_sub_ps(aabbCenter.quad, aabbHalfExtents.quad);   // lower corner of the bounds so far
    __m128 highest = _mm_add_ps(aabbHalfExtents.quad, aabbCenter.quad);  // upper corner of the bounds so far

    hkAabb bounds;
    TriangleBounds(added, bounds);

    const __m128 radius = _mm_set1_ps(triangleRadius);  // the radius in every lane
    hkAabb       padded;
    padded.min.quad = bounds.min.quad;
    padded.max.quad = bounds.max.quad;
    padded.min.quad = _mm_sub_ps(padded.min.quad, radius);  // moves the lower corner out
    padded.max.quad = _mm_add_ps(padded.max.quad, radius);  // moves the upper corner out
    lowest = _mm_min_ps(lowest, padded.min.quad);           // smaller number of each lane
    highest = _mm_max_ps(highest, padded.max.quad);         // larger number of each lane

    aabbCenter.quad = _mm_mul_ps(_mm_add_ps(highest, lowest), g_half19ba490.quad);       // the middle of the corners
    aabbHalfExtents.quad = _mm_mul_ps(_mm_sub_ps(highest, lowest), g_half19ba490.quad);  // half the way between them

    cachedNumChildShapes += CountDegenerate(a_part, trianglesSubparts._size - 1);
}
