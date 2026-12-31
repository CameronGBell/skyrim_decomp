// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd01c90 Functiond01c90
// CI hash: 0xd01c90 ?Functiond01c90@@YAXPEAMMMMMM@Z
// Adapted bodies: none.
#include "FreeFunction_d01c90.h"

#include <cstring>

// Builds a right-handed 4x4 perspective projection matrix from focal length and clip planes.
void Functiond01c90(float* a_matrix, float a_focal, float a_viewWidth, float a_viewHeight, float a_nearZ, float a_farZ)
{
    std::memset(a_matrix, 0, 16 * sizeof(float));
    float dz = a_nearZ - a_farZ;
    float twoFocal = a_focal + a_focal;
    a_matrix[0] = twoFocal / a_viewWidth;
    a_matrix[5] = twoFocal / a_viewHeight;
    a_matrix[10] = a_farZ / dz;
    a_matrix[11] = -1.0f;
    a_matrix[14] = (a_nearZ * a_farZ) / dz;
}
