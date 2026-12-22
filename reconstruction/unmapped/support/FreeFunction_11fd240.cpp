// Source exposure: mixed (CrashLogger PDB type headers; the pinned image listing).
// Code origin: original, from the pinned image listing; the vector types come from the CrashLogger PDB headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11fd240 Function11fd240
// CI hash: 0x11fd240 ?Function11fd240@@YA_NAEBUNiPoint3@@00AEAM@Z
// Adapted bodies: none.
#include "FreeFunction_11fd240.h"
#include <cmath>

// Solves the plane through a_origin with a_normal for Z at the point's X and Y.
bool Function11fd240(const NiPoint3& a_point, const NiPoint3& a_origin, const NiPoint3& a_normal, float& a_height)
{
    const bool solvable = fabsf(a_normal.z) > kMinimumNormalZ;
    if (solvable) {
        a_height = a_origin.z - ((a_point.x - a_origin.x) * a_normal.x + (a_point.y - a_origin.y) * a_normal.y) / a_normal.z;
    }
    return solvable;
}
