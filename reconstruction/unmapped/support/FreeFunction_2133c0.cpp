// Source exposure: mixed (the pinned image listing; bscore/AutoMemContext.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x2133c0 Function2133c0
// Adapted bodies: none.
#include "FreeFunction_2133c0.h"

#include <cmath>

// Allocates a multi-bound AABB or rotated OBB shape from half-extents and Euler angles.
MultiBoundAABB_2133c0* Function2133c0(const BoundInput_2133c0* a_bounds, const Vec3_2133c0* a_angles)
{
    AutoMemContext memContext(0x1F);

    const float x = a_angles->x;
    const float y = a_angles->y;
    const float absY = std::fabs(y);
    const float absX = std::fabs(x);
    bool        rotated = absX > 0.01f;
    if (absY > 0.01f) {
        rotated = true;
    }
    if (std::fabs(a_angles->z) > 0.01f || rotated) {
        MultiBoundOBB_2133c0* obb = new MultiBoundOBB_2133c0(
            g_zeroPoint_2133c0, a_bounds->halfExtents0C, g_identityMatrix_2133c0);
        Matrix3_2133c0 rot;
        rot.SetEulerAngles_ede280(a_angles->x, a_angles->y, a_angles->z);
        obb->rotation40 = rot;
        return obb;
    }
    return new MultiBoundAABB_2133c0(g_zeroPoint_2133c0, a_bounds->halfExtents0C);
}
