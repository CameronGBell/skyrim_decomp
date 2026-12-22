// Source exposure: mixed (CrashLogger PDB type headers; the pinned image listing).
// Code origin: original, from the pinned image listing; the vector types come from the CrashLogger PDB headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11f9310 Function11f9310
// CI hash: 0x11f9310 ?Function11f9310@@YAXAEBUNiPoint3@@0AEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_11f9310.h"

// Writes a_vector minus its projection on a_normal into a_result.
void Function11f9310(const NiPoint3& a_vector, const NiPoint3& a_normal, NiPoint3& a_result)
{
    a_result.x = a_vector.x;
    a_result.y = a_vector.y;
    a_result.z = a_vector.z;

    const float dot = a_normal.x * a_vector.x + a_normal.y * a_vector.y + a_normal.z * a_vector.z;
    const float alongX = a_normal.x * dot;
    const float alongY = a_normal.y * dot;
    const float alongZ = a_normal.z * dot;
    a_result.x -= alongX;
    a_result.y -= alongY;
    a_result.z -= alongZ;
}
