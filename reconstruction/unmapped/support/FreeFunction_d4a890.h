// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond4a890, Point2F_d4a890, Mat2D_d4a890, Mat3D_d4a890, ScreenTransform_d4a890, MovieRoot_d4a890, Char_d4a890, DragState_d4a890: GUESS(low) STANDIN
// x, y, m, unk00, proj10, view18, world20, unk000, screen110, unk138, mousePos9C8, unk08, parent30, unk38, posX_60, unk64, posY_6C, char00, lockCenter08, unk09, offset1C, TransformByInverse, Transform, GetMovieRoot, GetWorldMatrix, Is3D, GetProjMat, GetViewMat, GetWorldMatrix3D, a_x, a_y, a_rhs, a_in, a_pt, a_flag, a_self, a_lockCenter: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Point2F_d4a890
{
    Point2F_d4a890() {}
    Point2F_d4a890(float a_x, float a_y) : x(a_x), y(a_y) {}
    Point2F_d4a890(const Point2F_d4a890& a_rhs) : x(a_rhs.x), y(a_rhs.y) {}

    Point2F_d4a890& operator=(const Point2F_d4a890& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        return *this;
    }

    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(Point2F_d4a890) == 0x08, "Point2F_d4a890 size");

struct Mat2D_d4a890
{
    Mat2D_d4a890();  // external: 0xd03aa0
    Point2F_d4a890 TransformByInverse(const Point2F_d4a890& a_in) const;  // external: 0xd03ee0

    Mat2D_d4a890& operator=(const Mat2D_d4a890& a_rhs)
    {
        m[0][0] = a_rhs.m[0][0];
        m[0][1] = a_rhs.m[0][1];
        m[0][2] = a_rhs.m[0][2];
        m[1][0] = a_rhs.m[1][0];
        m[1][1] = a_rhs.m[1][1];
        m[1][2] = a_rhs.m[1][2];
        return *this;
    }

    float m[2][3];  // 00
};
static_assert(sizeof(Mat2D_d4a890) == 0x18, "Mat2D_d4a890 size");

struct Mat3D_d4a890
{
    Mat3D_d4a890();  // external: 0xd02350

    float m[16];  // 00
};
static_assert(sizeof(Mat3D_d4a890) == 0x40, "Mat3D_d4a890 size");

struct ScreenTransform_d4a890
{
    void Transform(Point2F_d4a890* a_pt);  // external: 0xdef570

    std::uint8_t        unk00[0x10];  // 00
    const void*         proj10;       // 10
    const void*         view18;       // 18
    const Mat3D_d4a890* world20;      // 20
};
static_assert(offsetof(ScreenTransform_d4a890, proj10) == 0x10, "ScreenTransform_d4a890::proj10 offset");
static_assert(offsetof(ScreenTransform_d4a890, view18) == 0x18, "ScreenTransform_d4a890::view18 offset");
static_assert(offsetof(ScreenTransform_d4a890, world20) == 0x20, "ScreenTransform_d4a890::world20 offset");
static_assert(sizeof(ScreenTransform_d4a890) == 0x28, "ScreenTransform_d4a890 size");

// Stand-in for the Scaleform movie root exposing mouse coordinates and 3D projection slots.
struct MovieRoot_d4a890
{
    std::uint8_t           unk000[0x110];  // 000
    ScreenTransform_d4a890 screen110;      // 110
    std::uint8_t           unk138[0x890];  // 138
    Point2F_d4a890         mousePos9C8;    // 9C8
};
static_assert(offsetof(MovieRoot_d4a890, screen110) == 0x110, "MovieRoot_d4a890::screen110 offset");
static_assert(offsetof(MovieRoot_d4a890, mousePos9C8) == 0x9C8, "MovieRoot_d4a890::mousePos9C8 offset");

// Stand-in for GFxASCharacter with vslot 21 (+0xA8) returning MovieRoot_d4a890*.
struct Char_d4a890
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual MovieRoot_d4a890* GetMovieRoot();  // 15

    void        GetWorldMatrix(Mat2D_d4a890* a_out) const;    // external: 0xd35960
    bool        Is3D(bool a_flag) const;                      // external: 0xd35f00
    const void* GetProjMat(bool a_flag) const;                // external: 0xd33fa0
    const void* GetViewMat(bool a_flag) const;                // external: 0xd35730
    void        GetWorldMatrix3D(Mat3D_d4a890* a_out) const;  // external: 0xd35810

    std::uint8_t unk08[0x28];  // 08
    Char_d4a890* parent30;     // 30
    std::uint8_t unk38[0x28];  // 38
    float        posX_60;      // 60
    std::uint8_t unk64[0x08];  // 64
    float        posY_6C;      // 6C
};
static_assert(offsetof(Char_d4a890, parent30) == 0x30, "Char_d4a890::parent30 offset");
static_assert(offsetof(Char_d4a890, posX_60) == 0x60, "Char_d4a890::posX_60 offset");
static_assert(offsetof(Char_d4a890, posY_6C) == 0x6C, "Char_d4a890::posY_6C offset");

// Stand-in for the drag state holding the target character, lockCenter flag, and drag offset.
struct DragState_d4a890
{
    Char_d4a890*   char00;       // 00
    bool           lockCenter08; // 08
    std::uint8_t   unk09[0x13];  // 09
    Point2F_d4a890 offset1C;     // 1C
};
static_assert(offsetof(DragState_d4a890, lockCenter08) == 0x08, "DragState_d4a890::lockCenter08 offset");
static_assert(offsetof(DragState_d4a890, offset1C) == 0x1C, "DragState_d4a890::offset1C offset");

void Functiond4a890(DragState_d4a890* a_self, bool a_lockCenter);  // compared: 0xd4a890
