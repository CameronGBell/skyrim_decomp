// Source exposure: mixed (the pinned image listing; run-time type information, community declarations, 2013 map names, CrashLogger PDB names and Fallout 4 PDB names, sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10aeef0 CreateConvexShape_10aeef0
// CI hash: 0x10aeef0 ?CreateConvexShape_10aeef0@@YAPEAVbhkConvexVerticesShape_10af440@@AEBU?$hkArray@UhkVector4@@@@@Z
// 0x10aeb80 CreateConvexShape_10aeb80
// CI hash: 0x10aeb80 ?CreateConvexShape_10aeb80@@YAPEAVbhkConvexVerticesShape_10af440@@PEBVNiPoint3@@I@Z
// Adapted bodies: AutoMemContext::AutoMemContext is similar to the sibling constructor cited below (CC0-1.0), through bscore/AutoMemContext.h.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// cinfo, shape: GUESS(low)
#include "FreeFunction_10aeef0.h"

// Makes the shape wrapper for the convex hull of the points; without points there is none.
bhkConvexVerticesShape_10af440* CreateConvexShape_10aeef0(const hkArray<hkVector4>& a_points)
{
    AutoMemContext                  context(kShapeMemoryContext);
    bhkConvexVerticesShape_10af440* shape = nullptr;
    bhkConvexVerticesShapeCinfo     cinfo;
    cinfo.radius = defaultRadius;
    if (a_points._size != 0) {
        ExtractHull(a_points, cinfo.unk18, cinfo.unk08);
        shape = new bhkConvexVerticesShape_10af440(&cinfo);
    }
    return shape;
}

// Puts a point in game units into a vector in Havok units.
static inline void SetScaledPoint(hkVector4& a_out, const NiPoint3& a_point)
{
    constexpr float kHavokScale = 0.0142875f;  // game units to Havok units, as in the merged units
    a_out.quad[0] = a_point.x * kHavokScale;
    a_out.quad[1] = a_point.y * kHavokScale;
    a_out.quad[2] = a_point.z * kHavokScale;
    a_out.quad[3] = 0.0f;
}

// Makes the shape wrapper for the convex hull of points given in game units.
bhkConvexVerticesShape_10af440* CreateConvexShape_10aeb80(const NiPoint3* a_points, std::uint32_t a_count)
{
    bhkConvexVerticesShape_10af440* shape = nullptr;
    if (a_count != 0 && a_points) {
        hkOwningArray<hkVector4> points;
        points.SetSize(a_count);
        for (std::uint32_t i = 0; i < a_count; ++i) {
            SetScaledPoint(points._data[static_cast<std::int32_t>(i)], a_points[i]);
        }
        shape = CreateConvexShape_10aeef0(points);
    }
    return shape;
}
