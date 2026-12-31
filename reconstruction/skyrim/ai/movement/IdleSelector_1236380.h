// Source exposure: mixed (sibling symbol map; the pinned image listing; the public Fallout 4 sibling decompilation for the name and the members of the data that is filled; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IdleSelectionMovementData, currentVelocity, currentAngularVelocity, worldVelocity, rotationDelta, localVelocity, angularVelocity, type, BuildSelectionData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling gives the names to a movement idle selector of another kind
// NiPoint3, NiMatrix3, x, y, z, entry, Length, Transpose, operator*: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiMatrix3::ToEulerAnglesZXY: SYMBOLS(tesv-2013-map); as in the merged gamebryo/nimain/NiMatrix3_eddc30.h
// SetMatrixFromAngles120e350, g_zeroPoint331c458, Function120e620: GUESS(low); as in the merged units that use them
// IdleSelector, IdleStateSource1236380, GetTolerance, GetRotationSpeed, state, unk08, velocity, rotation, desiredVelocity, g_selectAlways20d4aa8, a_data, a_point, a_matrix, a_first, a_second, a_tolerance, result: GUESS(low)
// Slot00 to Slot0F and the other numbered functions: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:129 resembles NiPoint3::Length (found by the origin check; not opened; nothing was adapted from it; MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenelight.cpp:477 resembles NiPoint3::Length (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:29576 resembles NiPoint3::Length (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:59 resembles NiPoint3::Length (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMatrix3.cpp:112 resembles NiMatrix3::Transpose (found by the origin check; not opened; nothing was adapted from it; MIT)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMatrix3.cpp:187 resembles NiMatrix3::operator* (found by the origin check; not opened; nothing was adapted from it; MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a80000_o2.cpp:3589 resembles NiMatrix3::operator* (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:914 resembles NiMatrix3::operator* (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_4_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:21 resembles NiMatrix3::operator* (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

// A point or a direction.
struct NiPoint3
{
    // Leaves the parts unset.
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    // Copies the three parts one by one.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}
    // Copies the three parts one by one.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float Length() const { return std::sqrt(x * x + y * y + z * z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");
extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// A 3 by 3 rotation matrix.
class NiMatrix3
{
public:
    // Returns false when the middle turn is a quarter turn, where the other two cannot be told apart.
    bool ToEulerAnglesZXY(float& a_z, float& a_x, float& a_y) const;  // callee at 0xedf800

    // The matrix with rows and columns exchanged.
    NiMatrix3 Transpose() const
    {
        NiMatrix3 result;
        result.entry[0][0] = entry[0][0];
        result.entry[0][1] = entry[1][0];
        result.entry[0][2] = entry[2][0];
        result.entry[1][0] = entry[0][1];
        result.entry[1][1] = entry[1][1];
        result.entry[1][2] = entry[2][1];
        result.entry[2][0] = entry[0][2];
        result.entry[2][1] = entry[1][2];
        result.entry[2][2] = entry[2][2];
        return result;
    }

    // The point turned by the matrix.
    NiPoint3 operator*(const NiPoint3& a_point) const
    {
        return NiPoint3(entry[0][0] * a_point.x + entry[0][1] * a_point.y + entry[0][2] * a_point.z,
            entry[1][0] * a_point.x + entry[1][1] * a_point.y + entry[1][2] * a_point.z,
            entry[2][0] * a_point.x + entry[2][1] * a_point.y + entry[2][2] * a_point.z);
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// Builds the rotation from its three angles.
void SetMatrixFromAngles120e350(float a_z, float a_x, float a_y, NiMatrix3* a_matrix);  // callee at 0x120e350

// The angle between two directions.
float Function120e620(const NiPoint3& a_first, const NiPoint3& a_second);  // callee at 0x120e620

extern bool g_selectAlways20d4aa8;  // data at 0x20d4aa8

// The movement an idle is wanted for; the same members as in the merged skyrim/ai/movement/PathStartIdleSelector_1234c40.h.
struct IdleSelectionMovementData
{
    std::uint32_t type;                    // 00
    NiPoint3      currentVelocity;         // 04
    NiPoint3      currentAngularVelocity;  // 10
    NiPoint3      worldVelocity;           // 1C
    NiPoint3      rotationDelta;           // 28
    NiPoint3      localVelocity;           // 34
    NiPoint3      angularVelocity;         // 40
};
static_assert(sizeof(IdleSelectionMovementData) == 0x4C, "IdleSelectionMovementData size");

// What the selector asks about the one that moves. Partial view.
class IdleStateSource1236380
{
public:
    virtual void  Slot00();                                   // 00
    virtual void  Slot01();                                   // 01
    virtual void  Slot02();                                   // 02
    virtual void  Slot03();                                   // 03
    virtual void  Slot04();                                   // 04
    virtual void  Slot05();                                   // 05
    virtual float GetRotationSpeed() const;                   // 06
    virtual void  Slot07();                                   // 07
    virtual void  Slot08();                                   // 08
    virtual void  Slot09();                                   // 09
    virtual void  Slot0A();                                   // 0A
    virtual void  Slot0B();                                   // 0B
    virtual void  Slot0C();                                   // 0C
    virtual void  Slot0D();                                   // 0D
    virtual void  Slot0E();                                   // 0E
    virtual void  Slot0F();                                   // 0F
    virtual bool  GetTolerance(NiPoint3& a_tolerance) const;  // 10
};

// Describes a movement to the idle selection, when the movement changes enough for an idle.
class IdleSelector
{
public:
    bool BuildSelectionData(IdleSelectionMovementData& a_data);  // compared: 0x1236380

    IdleStateSource1236380* state;            // 00
    void*                   unk08;            // 08
    const NiPoint3*         velocity;         // 10
    const NiPoint3*         rotation;         // 18
    const NiPoint3*         desiredVelocity;  // 20
};
static_assert(offsetof(IdleSelector, desiredVelocity) == 0x20, "IdleSelector::desiredVelocity offset");
