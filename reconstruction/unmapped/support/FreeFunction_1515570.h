// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vec3_1515570, Transform_1515570, InvTransform_1515570, Matrix4_1515570, g_origin_1515570, InvertRotation_1515570, D3DXMatrixMultiply_1515570, BuildMatrix_1515570, BuildRotationMatrix_1515570, BuildRelativeMatrix_1515570: GUESS(low)
// x, y, z, rot, translate, scale, m, a_src, a_dst, a_out, a_left, a_right, a_rhs, a_rot, a_translate, a_scale, a_parent, a_world: GUESS(low)
#pragma once

#include <cstddef>

struct Vec3_1515570
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Transform_1515570
{
    float        rot[3][3];  // 00
    Vec3_1515570 translate;  // 24
    float        scale;      // 30
};
static_assert(offsetof(Transform_1515570, translate) == 0x24, "Transform_1515570::translate offset");
static_assert(offsetof(Transform_1515570, scale) == 0x30, "Transform_1515570::scale offset");

struct InvTransform_1515570
{
    InvTransform_1515570() :
        translate{ 0.0f, 0.0f, 0.0f }
    {
    }

    float        rot[3][3];  // 00
    Vec3_1515570 translate;  // 24
    float        scale;      // 30
};
static_assert(offsetof(InvTransform_1515570, translate) == 0x24, "InvTransform_1515570::translate offset");
static_assert(offsetof(InvTransform_1515570, scale) == 0x30, "InvTransform_1515570::scale offset");

struct Matrix4_1515570;

extern Vec3_1515570 g_origin_1515570;  // external: 0x20cff5c

void             InvertRotation_1515570(const void* a_src, InvTransform_1515570* a_dst);                                                 // external: 0xfddc20
Matrix4_1515570* D3DXMatrixMultiply_1515570(Matrix4_1515570* a_out, const Matrix4_1515570* a_left, const Matrix4_1515570* a_right);      // external: 0x15a9c7e

struct Matrix4_1515570
{
    Matrix4_1515570 operator*(const Matrix4_1515570& a_rhs) const
    {
        Matrix4_1515570 result;
        D3DXMatrixMultiply_1515570(&result, this, &a_rhs);
        return result;
    }

    float m[4][4];  // 00
};

// Builds a transposed scaled rotation matrix with origin-relative translation.
inline void BuildMatrix_1515570(Matrix4_1515570* a_out, const float (*a_rot)[3], const Vec3_1515570& a_translate, float a_scale)
{
    a_out->m[0][0] = a_scale * a_rot[0][0];
    a_out->m[0][1] = a_scale * a_rot[1][0];
    a_out->m[0][2] = a_scale * a_rot[2][0];
    a_out->m[0][3] = 0.0f;

    a_out->m[1][0] = a_scale * a_rot[0][1];
    a_out->m[1][1] = a_scale * a_rot[1][1];
    a_out->m[1][2] = a_scale * a_rot[2][1];
    a_out->m[1][3] = 0.0f;

    a_out->m[2][0] = a_scale * a_rot[0][2];
    a_out->m[2][1] = a_scale * a_rot[1][2];
    a_out->m[2][2] = a_scale * a_rot[2][2];
    a_out->m[2][3] = 0.0f;

    a_out->m[3][0] = a_translate.x - g_origin_1515570.x;
    a_out->m[3][1] = a_translate.y - g_origin_1515570.y;
    a_out->m[3][2] = a_translate.z - g_origin_1515570.z;
    a_out->m[3][3] = 1.0f;
}

// Builds a transposed scaled rotation matrix with zero translation.
inline void BuildRotationMatrix_1515570(Matrix4_1515570* a_out, const float (*a_rot)[3], float a_scale)
{
    a_out->m[0][0] = a_scale * a_rot[0][0];
    a_out->m[0][1] = a_scale * a_rot[1][0];
    a_out->m[0][2] = a_scale * a_rot[2][0];
    a_out->m[0][3] = 0.0f;

    a_out->m[1][0] = a_scale * a_rot[0][1];
    a_out->m[1][1] = a_scale * a_rot[1][1];
    a_out->m[1][2] = a_scale * a_rot[2][1];
    a_out->m[1][3] = 0.0f;

    a_out->m[2][0] = a_scale * a_rot[0][2];
    a_out->m[2][1] = a_scale * a_rot[1][2];
    a_out->m[2][2] = a_scale * a_rot[2][2];
    a_out->m[2][3] = 0.0f;

    a_out->m[3][0] = 0.0f;
    a_out->m[3][1] = 0.0f;
    a_out->m[3][2] = 0.0f;
    a_out->m[3][3] = 1.0f;
}

void BuildRelativeMatrix_1515570(const void* a_parent, const Transform_1515570* a_world, Matrix4_1515570* a_out);  // compared: 0x1515570
