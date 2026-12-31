// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, run-time type information, community declarations, CrashLogger names, sibling comparisons and sibling symbol map names through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10ec430 ExtractHull
// Adapted bodies: none.
#include "FreeFunction_10ec430.h"

// Build the hull and transfer its vertices to the caller.
void ExtractHull(const hkArray<hkVector4>& a_points, hkArray<hkVector4>& a_planes, hkArray<hkVector4>& a_vertices)
{
    hkStridedVertices input{ reinterpret_cast<const float*>(a_points._data), a_points._size, sizeof(hkVector4) };
    HullOutput10ec430 hull;
    BuildHull_1113320(input, hull, a_planes);
    std::swap(a_vertices._data, hull.vertices._data);
    std::swap(a_vertices._size, hull.vertices._size);
    std::swap(a_vertices._capacityAndFlags, hull.vertices._capacityAndFlags);
}
