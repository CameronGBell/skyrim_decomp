// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community declarations, CrashLogger PDB names, 2013 map names, sibling decompilation code and names from a sibling symbol file).
// Code origin: original reconstruction from the pinned image listing; SetScaledPoint is the helper of the merged bshavok/FreeFunction_10aeef0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10c8d20 CreateCharacterShape_10c8d20
// CI hash: 0x10c8d20 ?CreateCharacterShape_10c8d20@@YAPEAVbhkCharControllerShape_10c8f60@@PEBVNiPoint3@@I@Z
// Adapted bodies: none
// SetScaledPoint, kHavokScale, a_out, a_point, points, shape: GUESS(low)
#include "FreeFunction_10c8d20.h"

// Puts a point in game units into a vector in Havok units.
static inline void SetScaledPoint(hkVector4& a_out, const NiPoint3& a_point)
{
    constexpr float kHavokScale = 0.0142875f;  // game units to Havok units, as in the merged units
    a_out.quad[0] = a_point.x * kHavokScale;
    a_out.quad[1] = a_point.y * kHavokScale;
    a_out.quad[2] = a_point.z * kHavokScale;
    a_out.quad[3] = 0.0f;
}

// Makes the shape a character moves with from points given in game units.
bhkCharControllerShape_10c8f60* CreateCharacterShape_10c8d20(const NiPoint3* a_points, std::uint32_t a_count)
{
    bhkCharControllerShape_10c8f60* shape = nullptr;
    if (a_count != 0 && a_points) {
        hkOwningArray<hkVector4> points;
        points.SetSize(a_count);
        for (std::uint32_t i = 0; i < a_count; ++i) {
            SetScaledPoint(points._data[static_cast<std::int32_t>(i)], a_points[i]);
        }
        shape = CreateCharacterShape_10c8f60(points);
    }
    return shape;
}
