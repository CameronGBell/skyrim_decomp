// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Matrix2D_d6e080, Matrix3D_d6e080, Rect_d6e080, ProjectionHost_d6e080: GUESS(low) STANDIN
// sx, shx, tx, shy, sy, ty, FillNegatedRect, m, SetIdentity, Invert, MultiplyMatrix, Append, left, top, right, bottom, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, BuildViewAndPersp, Reproject, a_out, a_lhs, a_rhs, a_rect, a_view, a_persp, a_fovDeg, a_flag, a_mat, a_proj, a_srcMat, a_dstMat, view, persp, left1, top1, fovRad, fovDeg, rect, copy: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

// Four-float rectangle (left, top, right, bottom).
struct Rect_d6e080
{
    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};
static_assert(sizeof(Rect_d6e080) == 0x10, "Rect_d6e080 size");

// 2x3 affine matrix matching Scaleform GMatrix2D layout.
struct Matrix2D_d6e080
{
    inline void FillNegatedRect(Rect_d6e080& a_out) const
    {
        const float left = -((tx + 1.0f) / sx);
        const float top = -((ty - 1.0f) / sy);
        a_out.left = left;
        a_out.top = top;
        a_out.right = 2.0f / sx + left;
        a_out.bottom = top - 2.0f / sy;
    }

    float sx;   // 00
    float shx;  // 04
    float tx;   // 08
    float shy;  // 0C
    float sy;   // 10
    float ty;   // 14
};
static_assert(sizeof(Matrix2D_d6e080) == 0x18, "Matrix2D_d6e080 size");

// 4x4 floating-point matrix matching Scaleform GMatrix3D layout.
struct Matrix3D_d6e080
{
    Matrix3D_d6e080() { SetIdentity(); }

    void SetIdentity();                                                                  // callee at 0xd02350
    void Invert(const Matrix3D_d6e080& a_lhs, const Matrix3D_d6e080& a_rhs);             // callee at 0xd01410
    void MultiplyMatrix(const Matrix3D_d6e080& a_lhs, const Matrix3D_d6e080& a_rhs);     // callee at 0xd015b0

    inline void Append(const Matrix3D_d6e080& a_rhs)
    {
        const Matrix3D_d6e080 copy = *this;
        MultiplyMatrix(copy, a_rhs);
    }

    float m[4][4];  // 00
};
static_assert(sizeof(Matrix3D_d6e080) == 0x40, "Matrix3D_d6e080 size");

// Interface exposing BuildViewAndPersp at vtable slot 24 (+0xC0).
class ProjectionHost_d6e080
{
public:
    virtual ~ProjectionHost_d6e080();  // 00
    virtual void Slot01();             // 01
    virtual void Slot02();             // 02
    virtual void Slot03();             // 03
    virtual void Slot04();             // 04
    virtual void Slot05();             // 05
    virtual void Slot06();             // 06
    virtual void Slot07();             // 07
    virtual void Slot08();             // 08
    virtual void Slot09();             // 09
    virtual void Slot0A();             // 0A
    virtual void Slot0B();             // 0B
    virtual void Slot0C();             // 0C
    virtual void Slot0D();             // 0D
    virtual void Slot0E();             // 0E
    virtual void Slot0F();             // 0F
    virtual void Slot10();             // 10
    virtual void Slot11();             // 11
    virtual void Slot12();             // 12
    virtual void Slot13();             // 13
    virtual void Slot14();             // 14
    virtual void Slot15();             // 15
    virtual void Slot16();             // 16
    virtual void Slot17();             // 17
    virtual void BuildViewAndPersp(
        const Rect_d6e080& a_rect,
        Matrix3D_d6e080* a_view,
        Matrix3D_d6e080* a_persp,
        float a_fovDeg,
        bool a_flag);  // 18 (+0xC0)
    void Reproject(
        Matrix3D_d6e080* a_mat,
        const Matrix3D_d6e080& a_proj,
        const Matrix2D_d6e080& a_srcMat,
        const Matrix2D_d6e080& a_dstMat);  // compared: 0xd6e080
};
