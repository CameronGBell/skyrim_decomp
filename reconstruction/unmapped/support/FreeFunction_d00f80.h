// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond00f80, Matrix3D_d00f80: GUESS(low) STANDIN
#pragma once

#include <cstddef>

struct Matrix3D_d00f80
{
    float m[4][4];  // 0x00
};
static_assert(sizeof(Matrix3D_d00f80) == 0x40, "Matrix3D_d00f80 size");

void Functiond00f80(const Matrix3D_d00f80* a_matrix, float* a_eX, float* a_eY, float* a_eZ);  // compared: 0xd00f80
