// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd00f80 Functiond00f80
// Adapted bodies: none
#include "FreeFunction_d00f80.h"

#include <cmath>

// Normalizes the upper 3x3 rows of a_matrix and extracts Euler angles into optional output pointers.
void Functiond00f80(const Matrix3D_d00f80* a_matrix, float* a_eX, float* a_eY, float* a_eZ)
{
    constexpr float kHalfPi = 1.5707963705062866f;
    constexpr float kSingularity = 0.998f;

    Matrix3D_d00f80 mat = *a_matrix;

    const float invLen0 = 1.0f / std::sqrt(mat.m[0][0] * mat.m[0][0] + mat.m[0][1] * mat.m[0][1] + mat.m[0][2] * mat.m[0][2]);
    mat.m[0][0] *= invLen0;
    mat.m[0][1] *= invLen0;
    mat.m[0][2] *= invLen0;

    const float invLen1 = 1.0f / std::sqrt(mat.m[1][0] * mat.m[1][0] + mat.m[1][1] * mat.m[1][1] + mat.m[1][2] * mat.m[1][2]);
    mat.m[1][0] *= invLen1;
    mat.m[1][1] *= invLen1;
    mat.m[1][2] *= invLen1;

    const float invLen2 = 1.0f / std::sqrt(mat.m[2][1] * mat.m[2][1] + mat.m[2][0] * mat.m[2][0] + mat.m[2][2] * mat.m[2][2]);
    mat.m[2][0] *= invLen2;
    mat.m[2][1] *= invLen2;
    mat.m[2][2] *= invLen2;

    if (mat.m[0][1] > kSingularity) {
        if (a_eY) {
            *a_eY = std::atan2(mat.m[2][0], mat.m[2][2]);
        }
        if (a_eZ) {
            *a_eZ = kHalfPi;
        }
        if (a_eX) {
            *a_eX = 0.0f;
        }
    } else if (mat.m[0][1] < -kSingularity) {
        if (a_eY) {
            *a_eY = std::atan2(mat.m[2][0], mat.m[2][2]);
        }
        if (a_eZ) {
            *a_eZ = -kHalfPi;
        }
        if (a_eX) {
            *a_eX = 0.0f;
        }
    } else {
        if (a_eY) {
            *a_eY = std::atan2(-mat.m[0][2], mat.m[0][0]);
        }
        if (a_eX) {
            *a_eX = std::atan2(-mat.m[2][1], mat.m[1][1]);
        }
        if (a_eZ) {
            *a_eZ = std::asin(mat.m[0][1]);
        }
    }
}
