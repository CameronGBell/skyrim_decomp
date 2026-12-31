// Source exposure: mixed (the pinned image listing; gamebryo/nimain/NiMatrix3_edfb70.cpp in this project).
// Code origin: original reconstruction from the pinned image listing; Matrix3_edf5e0::Tridiagonal follows NiMatrix3::Tridiagonalize in gamebryo/nimain/NiMatrix3_edfb70.cpp (this project, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Matrix3_edf5e0::Tridiagonal from gamebryo/nimain/NiMatrix3_edfb70.cpp (this project, MIT).
// Functionedf5e0, Vec3_edf5e0, Matrix3_edf5e0, QLAlgorithm_edf5e0, kSmallEntry_edf5e0: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>

constexpr float kSmallEntry_edf5e0 = 1e-8f;

struct Vec3_edf5e0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_edf5e0) == 0x0C, "Vec3_edf5e0 size");

struct Matrix3_edf5e0
{
    bool Tridiagonal(float a_diagonal[3], float a_subDiagonal[2])
    {
        const float m00 = entry[0][0];
        float m01 = entry[0][1];
        float m02 = entry[0][2];
        const float m11 = entry[1][1];
        const float m12 = entry[1][2];
        const float m22 = entry[2][2];

        a_diagonal[0] = m00;
        if (std::fabs(m02) >= kSmallEntry_edf5e0) {
            const float length = std::sqrt(m01 * m01 + m02 * m02);
            a_subDiagonal[0] = length;
            const float invLength = 1.0f / length;
            m01 *= invLength;
            m02 *= invLength;
            const float q = 2.0f * m01 * m12 + m02 * (m22 - m11);
            a_diagonal[1] = m11 + m02 * q;
            a_diagonal[2] = m22 - m02 * q;
            a_subDiagonal[1] = m12 - m01 * q;
            entry[0][0] = 1.0f;
            entry[0][1] = 0.0f;
            entry[0][2] = 0.0f;
            entry[1][0] = 0.0f;
            entry[1][1] = m01;
            entry[1][2] = m02;
            entry[2][0] = 0.0f;
            entry[2][1] = m02;
            entry[2][2] = -m01;
            return true;
        }

        a_diagonal[1] = m11;
        a_diagonal[2] = m22;
        a_subDiagonal[0] = m01;
        a_subDiagonal[1] = m12;
        entry[0][0] = 1.0f;
        entry[0][1] = 0.0f;
        entry[0][2] = 0.0f;
        entry[1][0] = 0.0f;
        entry[1][1] = 1.0f;
        entry[1][2] = 0.0f;
        entry[2][0] = 0.0f;
        entry[2][1] = 0.0f;
        entry[2][2] = 1.0f;
        return false;
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(Matrix3_edf5e0) == 0x24, "Matrix3_edf5e0 size");

bool QLAlgorithm_edf5e0(Matrix3_edf5e0* a_basis, float a_diagonal[3], float a_subDiagonal[2]);  // callee at 0xedfda0

void Functionedf5e0(const Matrix3_edf5e0* a_self, float a_eigenvalue[3], Vec3_edf5e0 a_eigenvector[3]);  // compared: 0xedf5e0
