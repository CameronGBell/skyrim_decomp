// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger names, sibling symbol map and Fallout 4 sibling code through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10eabf0 AddTriangle
// Adapted bodies: none.
#include "FreeFunction_10eabf0.h"

// Add a triangle by its three point indices and optionally append its extra data.
void AddTriangle(MeshOutput10eabf0& a_output, const Point_10eaff0& a_first, const Point_10eaff0& a_second,
    const Point_10eaff0& a_third, std::uint32_t a_material, const Item10ebe70* a_extra)
{
    Item10ebdd0 triangle;
    triangle.unk00 = Function10eaff0(a_output.points, a_first);
    triangle.unk04 = Function10eaff0(a_output.points, a_second);
    triangle.unk08 = Function10eaff0(a_output.points, a_third);
    triangle.unk0C = a_material;
    hkArrayOps::PushBack(a_output.triangles, triangle);
    if (a_extra) {
        hkArrayOps::Append(a_output.extras, *a_extra);
    }
}
