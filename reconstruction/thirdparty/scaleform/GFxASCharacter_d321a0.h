// Source exposure: mixed (community declarations; CrashLogger PDB names and sibling symbol-file names through the included headers; the pinned image listing; sibling files named by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:25431 resembles Smaller (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:16 resembles Smaller (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/debugshader.cpp:959 resembles Larger (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/debugshader.cpp:1023 resembles Larger (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:17 resembles Larger (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Smaller, Larger: GUESS(low); helpers of the .cpp
// GFxASCharacter, GFxMovieRoot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views up to the slots and members that are used
// GMatrix2D, GMatrix3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// DisplayObjectBase, HasMatrix3D, GetWorldMatrix, GetWorldMatrix3D, ScreenToWorld, GetWorldPoint, perspective3D, view3D: CRASHLOGGER_PDB(59818@2026.10.24)
// GetMovieRoot, GetPerspectiveMatrix3D, GetViewMatrix3D, Prepend: GUESS(low); named as in other merged units of this folder
// Point_d321a0, DragState_d321a0, TransformByInverse, Functiond321a0, Function08, SetStandardMember, StandardMember, kX, kY: GUESS(low)
// Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk16, Unk17, Unk18, Unk19, Unk1A, Unk1B, Unk1C, Unk1D, Unk1E, Unk1F, Unk20, Unk21, Unk22, Unk23, Unk24, Unk25, Unk26, Unk27, Unk28, Unk29, Unk2A, Unk2B, Unk2C, Unk2D, Unk2E, Unk2F, Unk30, Unk31, Unk32, Unk33, Unk34, Unk35, Unk36, Unk37, Unk38, Unk39, Unk3A, Unk3B, Unk3C, Unk3D, Unk3E, Unk3F, Unk40, Unk41, Unk42, Unk43, Unk44, Unk45, Unk46: GUESS(low)
// x, y, data, matPerspective, matView, matWorld, matrix3D, matrix, parent, screenToWorld, mousePosition, drag, character, lockCenter, bound, boundLeft, boundTop, boundRight, boundBottom, offset: GUESS(low)
// unk00, unk000, unk08, unk38, unk138, unk9D0, a_other, a_value, a_out, a_point, a_member, a_opcodeFlags, a_checkParents, a_inherit: GUESS(low)
// GASValue: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421e0000_7_gs.cpp:675 resembles DisplayObjectBase::GetWorldMatrix (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14225c9f0.cpp:1281 resembles DisplayObjectBase::GetWorldMatrix (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14210b9d0.cpp:1234 resembles DisplayObjectBase::GetWorldMatrix3D (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASFnCall_d0c840.h"

// A place in the plane.
struct Point_d321a0
{
    Point_d321a0() = default;
    // Copies each number in turn.
    Point_d321a0(const Point_d321a0& a_other) : x(a_other.x), y(a_other.y) {}

    // Moves by another point.
    Point_d321a0& operator+=(const Point_d321a0& a_other)
    {
        x += a_other.x;
        y += a_other.y;
        return *this;
    }

    float x;  // 00
    float y;  // 04
};

// Two rows that move, turn and stretch a point of the plane.
class GMatrix2D
{
public:
    GMatrix2D();  // callee at 0xd03aa0, makes the matrix that changes nothing

    // Copies each number in turn.
    GMatrix2D& operator=(const GMatrix2D& a_other)
    {
        data[0][0] = a_other.data[0][0];
        data[0][1] = a_other.data[0][1];
        data[0][2] = a_other.data[0][2];
        data[1][0] = a_other.data[1][0];
        data[1][1] = a_other.data[1][1];
        data[1][2] = a_other.data[1][2];
        return *this;
    }

    void Prepend(const GMatrix2D& a_other);                                   // callee at 0xd039e0
    void TransformByInverse(Point_d321a0* a_out, const Point_d321a0& a_point) const;  // callee at 0xd03ee0

    float data[2][3];  // 00
};
static_assert(sizeof(GMatrix2D) == 0x18, "GMatrix2D size");

// A matrix of four rows.
class GMatrix3D
{
public:
    GMatrix3D();  // callee at 0xd02350

    float data[4][4];  // 00
};
static_assert(sizeof(GMatrix3D) == 0x40, "GMatrix3D size");

// What turns a place on the screen into a place in the space of the movie.
class ScreenToWorld
{
public:
    void GetWorldPoint(Point_d321a0* a_point) const;  // callee at 0xdef570

    std::uint8_t     unk00[0x10];      // 00
    const GMatrix3D* matPerspective;  // 10
    const GMatrix3D* matView;         // 18
    const GMatrix3D* matWorld;        // 20
};

class GFxASCharacter;

// Which character follows the mouse, and how.
struct DragState_d321a0
{
    DragState_d321a0() = default;
    // Copies each member in turn.
    DragState_d321a0(const DragState_d321a0& a_other) :
        character(a_other.character), lockCenter(a_other.lockCenter), bound(a_other.bound), boundLeft(a_other.boundLeft), boundTop(a_other.boundTop),
        boundRight(a_other.boundRight), boundBottom(a_other.boundBottom), offset(a_other.offset)
    {
    }

    GFxASCharacter* character;    // 00
    bool            lockCenter;   // 08
    bool            bound;        // 09
    float           boundLeft;    // 0C
    float           boundTop;     // 10
    float           boundRight;   // 14
    float           boundBottom;  // 18
    Point_d321a0    offset;       // 1C
};

// The movie, up to the state of the drag.
class GFxMovieRoot
{
public:
    std::uint8_t         unk000[0x100];    // 0000
    const GMatrix3D*     perspective3D;    // 0100
    const GMatrix3D*     view3D;           // 0108
    ScreenToWorld screenToWorld;    // 0110
    std::uint8_t         unk138[0x890];    // 0138
    Point_d321a0         mousePosition;    // 09C8
    std::uint8_t         unk9D0[0x1B10];   // 09D0
    DragState_d321a0     drag;             // 24E0
};
static_assert(offsetof(GFxMovieRoot, screenToWorld) == 0x110, "screenToWorld offset");
static_assert(offsetof(GFxMovieRoot, mousePosition) == 0x9C8, "mousePosition offset");
static_assert(offsetof(GFxMovieRoot, drag) == 0x24E0, "drag offset");

// What a shown object has, up to the slots and members that the drag uses.
class DisplayObjectBase
{
public:
    virtual ~DisplayObjectBase();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Function08(bool a_value);  // 08
    virtual void Unk09();  // 09
    virtual void Unk0A();  // 0A
    virtual void Unk0B();  // 0B
    virtual void Unk0C();  // 0C
    virtual void Unk0D();  // 0D
    virtual void Unk0E();  // 0E
    virtual void Unk0F();  // 0F
    virtual void Unk10();  // 10
    virtual void Unk11();  // 11
    virtual void Unk12();  // 12
    virtual void Unk13();  // 13
    virtual void Unk14();  // 14
    virtual GFxMovieRoot* GetMovieRoot();  // 15
    virtual void Unk16();  // 16
    virtual void Unk17();  // 17
    virtual void Unk18();  // 18
    virtual void Unk19();  // 19
    virtual void Unk1A();  // 1A
    virtual void Unk1B();  // 1B
    virtual void Unk1C();  // 1C
    virtual void Unk1D();  // 1D
    virtual void Unk1E();  // 1E
    virtual void Unk1F();  // 1F
    virtual void Unk20();  // 20
    virtual void Unk21();  // 21
    virtual void Unk22();  // 22
    virtual void Unk23();  // 23
    virtual void Unk24();  // 24
    virtual void Unk25();  // 25
    virtual void Unk26();  // 26
    virtual void Unk27();  // 27
    virtual void Unk28();  // 28
    virtual void Unk29();  // 29
    virtual void Unk2A();  // 2A
    virtual void Unk2B();  // 2B
    virtual void Unk2C();  // 2C
    virtual void Unk2D();  // 2D
    virtual void Unk2E();  // 2E
    virtual void Unk2F();  // 2F
    virtual void Unk30();  // 30

    bool HasMatrix3D(bool a_checkParents);                             // callee at 0xd35f00
    void GetWorldMatrix3D(GMatrix3D* a_out) const;                     // callee at 0xd35810

    // Writes the matrix composed down the parent chain.
    void GetWorldMatrix(GMatrix2D* a_out) const  // callee at 0xd35960
    {
        if (parent) {
            parent->GetWorldMatrix(a_out);
            a_out->Prepend(matrix);
        } else {
            *a_out = matrix;
        }
    }

    // The same as a value.
    GMatrix2D GetWorldMatrix() const
    {
        GMatrix2D result;
        GetWorldMatrix(&result);
        return result;
    }

    // The 3D matrix composed down the parent chain.
    GMatrix3D GetWorldMatrix3D() const
    {
        GMatrix3D result;
        GetWorldMatrix3D(&result);
        return result;
    }

    // The perspective matrix of the character; with a_inherit that of a parent or of the movie when it has none. The body is that of the
    // function at 0xd33fa0, which serves characters without a movie too.
    const GMatrix3D* GetPerspectiveMatrix3D(bool a_inherit)  // callee at 0xd33fa0
    {
        if (!matPerspective && a_inherit) {
            if (parent) {
                return parent->GetPerspectiveMatrix3D(a_inherit);
            }
            return GetMovieRoot() ? GetMovieRoot()->perspective3D : nullptr;
        }
        return matPerspective;
    }

    // The same for the view matrix.
    const GMatrix3D* GetViewMatrix3D(bool a_inherit)  // callee at 0xd35730
    {
        if (!matView && a_inherit) {
            if (parent) {
                return parent->GetViewMatrix3D(a_inherit);
            }
            return GetMovieRoot() ? GetMovieRoot()->view3D : nullptr;
        }
        return matView;
    }

    std::uint8_t     unk08[0x28];     // 08
    DisplayObjectBase* parent;         // 30
    std::uint8_t     unk38[0x20];     // 38
    GMatrix2D        matrix;          // 58
    const GMatrix3D* matrix3D;        // 70
    const GMatrix3D* matPerspective;  // 78
    const GMatrix3D* matView;         // 80
};
static_assert(offsetof(DisplayObjectBase, matrix) == 0x58, "matrix offset");
static_assert(offsetof(DisplayObjectBase, matView) == 0x80, "matView offset");

// A character that scripts can name and change, up to the slot that sets a member every character has.
class GFxASCharacter : public DisplayObjectBase
{
public:
    // Places in the list of the members that every character has.
    enum StandardMember
    {
        kX = 0,
        kY = 1,
    };

    virtual void Unk31();  // 31
    virtual void Unk32();  // 32
    virtual void Unk33();  // 33
    virtual void Unk34();  // 34
    virtual void Unk35();  // 35
    virtual void Unk36();  // 36
    virtual void Unk37();  // 37
    virtual void Unk38();  // 38
    virtual void Unk39();  // 39
    virtual void Unk3A();  // 3A
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual bool SetStandardMember(StandardMember a_member, const GASValue& a_value, bool a_opcodeFlags);  // 47

    void Functiond321a0();  // compared: 0xd321a0
};
