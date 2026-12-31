// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DisplayTopmostLevels: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot_d46a20, GFxDisplayContext_d46a20, Matrix2D_d46a20, Cxform_d46a20, Matrix3D_d46a20, CharacterParent_d46a20, TopmostEntry_d46a20, GetWorldMatrix, GetWorldCxform, GetWorldMatrix3D, Display, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1C, row0, row1, row2, row3, mult, add, cxform, mat2d, mat3d, parent, topmostLevels, topmostCount, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Matrix2D_d46a20
{
    Matrix2D_d46a20();  // callee at 0xd03aa0

    float row0[3];  // 00
    float row1[3];  // 0c
};
static_assert(sizeof(Matrix2D_d46a20) == 0x18, "Matrix2D_d46a20 size");

struct Cxform_d46a20
{
    Cxform_d46a20();  // callee at 0xd6dcf0

    float mult[4];  // 00
    float add[4];   // 10
};
static_assert(sizeof(Cxform_d46a20) == 0x20, "Cxform_d46a20 size");

struct Matrix3D_d46a20
{
    Matrix3D_d46a20();  // callee at 0xd02350

    float row0[4];  // 00
    float row1[4];  // 10
    float row2[4];  // 20
    float row3[4];  // 30
};
static_assert(sizeof(Matrix3D_d46a20) == 0x40, "Matrix3D_d46a20 size");

struct GFxDisplayContext_d46a20
{
    Cxform_d46a20*   cxform;  // 00
    Matrix2D_d46a20* mat2d;   // 08
    Matrix3D_d46a20* mat3d;   // 10
};

struct CharacterParent_d46a20
{
    void GetWorldMatrix(Matrix2D_d46a20* a_out);    // callee at 0xd35960
    void GetWorldCxform(Cxform_d46a20* a_out);      // callee at 0xd357c0
    void GetWorldMatrix3D(Matrix3D_d46a20* a_out);  // callee at 0xd35810

    // Returns the accumulated world 2D matrix by value.
    inline Matrix2D_d46a20 FetchWorldMatrix()
    {
        Matrix2D_d46a20 out;
        GetWorldMatrix(&out);
        return out;
    }

    // Returns the accumulated world color transform by value.
    inline Cxform_d46a20 FetchWorldCxform()
    {
        Cxform_d46a20 out;
        GetWorldCxform(&out);
        return out;
    }

    // Returns the accumulated world 3D matrix by value.
    inline Matrix3D_d46a20 FetchWorldMatrix3D()
    {
        Matrix3D_d46a20 out;
        GetWorldMatrix3D(&out);
        return out;
    }
};

struct TopmostEntry_d46a20
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Display(GFxDisplayContext_d46a20* a_ctx);  // slot 29 (+0xe8)

    std::uint64_t           unk08[5];  // 08
    CharacterParent_d46a20* parent;    // 30
};
static_assert(offsetof(TopmostEntry_d46a20, parent) == 0x30, "parent offset");

class GFxMovieRoot_d46a20
{
public:
    void DisplayTopmostLevels(GFxDisplayContext_d46a20* a_ctx);  // compared: 0xd46a20

    std::uint64_t         unk00[0x4bd];   // 0000
    TopmostEntry_d46a20** topmostLevels;  // 25e8
    std::size_t           topmostCount;   // 25f0
};
static_assert(offsetof(GFxMovieRoot_d46a20, topmostLevels) == 0x25e8, "topmostLevels offset");
static_assert(offsetof(GFxMovieRoot_d46a20, topmostCount) == 0x25f0, "topmostCount offset");
