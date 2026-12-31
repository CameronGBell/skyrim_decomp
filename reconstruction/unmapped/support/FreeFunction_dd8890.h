// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondd8890, Point_dd8890, Matrix2D_dd8890, Matrix3D_dd8890, ScreenToWorld_dd8890, MovieRoot_dd8890, ButtonRecord_dd8890, ButtonDef_dd8890, TestParams_dd8890, Character_dd8890, and all members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point_dd8890
{
    inline Point_dd8890& operator=(const Point_dd8890& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        return *this;
    }

    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(Point_dd8890) == 0x08, "Point_dd8890 size");

struct Matrix2D_dd8890
{
    inline Matrix2D_dd8890(const Matrix2D_dd8890& a_other)
    {
        m[0][0] = a_other.m[0][0];
        m[0][1] = a_other.m[0][1];
        m[0][2] = a_other.m[0][2];
        m[1][0] = a_other.m[1][0];
        m[1][1] = a_other.m[1][1];
        m[1][2] = a_other.m[1][2];
    }

    void TransformByInverse(Point_dd8890* a_out, const Point_dd8890& a_pt) const;  // 0xd03ee0

    inline Point_dd8890 TransformByInverse(const Point_dd8890& a_pt) const
    {
        Point_dd8890 out;
        TransformByInverse(&out, a_pt);
        return out;
    }

    float m[2][3];  // 00
};
static_assert(sizeof(Matrix2D_dd8890) == 0x18, "Matrix2D_dd8890 size");

struct Matrix3D_dd8890
{
    Matrix3D_dd8890();  // 0xd02350

    float m[4][4];  // 00
};
static_assert(sizeof(Matrix3D_dd8890) == 0x40, "Matrix3D_dd8890 size");

struct ScreenToWorld_dd8890
{
    void GetWorldPoint(Point_dd8890* a_out);  // 0xdef570
};

struct MovieRoot_dd8890
{
    std::uint8_t           unk000[0x110];     // 000
    ScreenToWorld_dd8890   screenToWorld110;  // 110
    std::uint8_t           unk111[0x0F];      // 111
    const Matrix3D_dd8890* persp120;          // 120
    const Matrix3D_dd8890* view128;           // 128
    const Matrix3D_dd8890* world130;          // 130
};
static_assert(offsetof(MovieRoot_dd8890, screenToWorld110) == 0x110, "MovieRoot_dd8890::screenToWorld110 offset");
static_assert(offsetof(MovieRoot_dd8890, persp120) == 0x120, "MovieRoot_dd8890::persp120 offset");
static_assert(offsetof(MovieRoot_dd8890, view128) == 0x128, "MovieRoot_dd8890::view128 offset");
static_assert(offsetof(MovieRoot_dd8890, world130) == 0x130, "MovieRoot_dd8890::world130 offset");

struct ButtonRecord_dd8890
{
    std::uint8_t  unk00[0x50];  // 00
    std::uint32_t id50;         // 50
    std::uint8_t  unk54[0x08];  // 54
    std::uint8_t  flags5C;      // 5C
    std::uint8_t  unk5D[0x03];  // 5D
};
static_assert(sizeof(ButtonRecord_dd8890) == 0x60, "ButtonRecord_dd8890 size");

struct ButtonDef_dd8890
{
    std::uint8_t         unk00[0x28];     // 00
    ButtonRecord_dd8890* records28;       // 28
    std::size_t          recordsCount30;  // 30
};
static_assert(offsetof(ButtonDef_dd8890, records28) == 0x28, "ButtonDef_dd8890::records28 offset");
static_assert(offsetof(ButtonDef_dd8890, recordsCount30) == 0x30, "ButtonDef_dd8890::recordsCount30 offset");

struct Character_dd8890;

struct TestParams_dd8890
{
    void*             root00;    // 00
    Character_dd8890* ignore08;  // 08
    std::uint32_t     flags10;   // 10
};

struct Character_dd8890
{
    virtual ~Character_dd8890();                                                  // 00
    virtual void VSlot01(); virtual void VSlot02(); virtual void VSlot03();       // 08..18
    virtual bool GetVisible() const;                                              // 20 (slot 4)
    virtual void VSlot05(); virtual void VSlot06(); virtual void VSlot07();       // 28..38
    virtual void VSlot08(); virtual void VSlot09(); virtual void VSlot0A();       // 40..50
    virtual void VSlot0B(); virtual void VSlot0C(); virtual void VSlot0D();       // 58..68
    virtual void VSlot0E(); virtual void VSlot0F(); virtual void VSlot10();       // 70..80
    virtual bool PointTestLocal(const Point_dd8890& a_pt, std::uint8_t a_flags);  // 88 (slot 17)
    virtual void VSlot12(); virtual void VSlot13(); virtual void VSlot14();       // 90..A0
    virtual MovieRoot_dd8890* GetMovieRoot() const;                               // A8 (slot 21)
    virtual void VSlot16(); virtual void VSlot17(); virtual void VSlot18();       // B0..C0
    virtual void VSlot19(); virtual void VSlot1A(); virtual void VSlot1B();       // C8..D8
    virtual void VSlot1C(); virtual void VSlot1D(); virtual void VSlot1E();       // E0..F0
    virtual void VSlot1F(); virtual void VSlot20(); virtual void VSlot21();       // F8..108
    virtual void VSlot22(); virtual void VSlot23(); virtual void VSlot24();       // 110..120
    virtual void VSlot25(); virtual void VSlot26(); virtual void VSlot27();       // 128..138
    virtual void VSlot28(); virtual void VSlot29(); virtual void VSlot2A();       // 140..150
    virtual void VSlot2B(); virtual void VSlot2C(); virtual void VSlot2D();       // 158..168
    virtual void VSlot2E(); virtual void VSlot2F(); virtual void VSlot30();       // 170..180
    virtual bool TestClipMask(void* a_root, std::uint32_t a_flags) const;         // 188 (slot 49)

    bool                   Has3D(bool a_checkParent) const;             // 0xd35f00
    const Matrix3D_dd8890* GetPerspective3D(bool a_checkParent) const;  // 0xd33fa0
    const Matrix3D_dd8890* GetView3D(bool a_checkParent) const;         // 0xd35730
    void                   GetWorldMatrix3D(Matrix3D_dd8890* a_out) const;  // 0xd35810

    std::uint8_t       unk008[0x50];   // 008
    Matrix2D_dd8890    matrix58;       // 058
    std::uint8_t       unk070[0xA0];   // 070
    ButtonDef_dd8890*  buttonDef110;   // 110
    std::uint8_t       unk118[0x08];   // 118
    Character_dd8890** children120;    // 120
    std::size_t        childCount128;  // 128
};
static_assert(offsetof(Character_dd8890, matrix58) == 0x58, "Character_dd8890::matrix58 offset");
static_assert(offsetof(Character_dd8890, buttonDef110) == 0x110, "Character_dd8890::buttonDef110 offset");
static_assert(offsetof(Character_dd8890, children120) == 0x120, "Character_dd8890::children120 offset");
static_assert(offsetof(Character_dd8890, childCount128) == 0x128, "Character_dd8890::childCount128 offset");

Character_dd8890* Functiondd8890(
    Character_dd8890*        a_self,
    const Point_dd8890&      a_pt,
    const TestParams_dd8890& a_params);  // compared: 0xdd8890
