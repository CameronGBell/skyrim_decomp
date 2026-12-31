// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout; the executable's run-time type information; community and sibling names; the sibling files named below as read).
// Code origin: declarations follow the merged skyrim_shared/pathfinding/Pathing.h and BSPathingLocation.h; offsets follow the CrashLogger layout
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPoint3::operator=, operator+, operator-, operator/, operator*=, Length, Cross and UnitCross are treated as adapted from momusdigital/f4_decomp@ac7151ed include/NiPoint3.h (CC0-1.0), which was read for this unit; UnitCross keeps one result object where that one builds a new one. NiMatrix3::MakeZRotation has the shape of SetZRotation in the merged unmapped/support/FreeFunction_1210500.h. HasLineOfSight has the shape of the helper in the CheckCastSphere file cited below
// Resemblance: the origin check reports NiPoint3::operator+, operator-, operator*=, SqrLength, Length and Cross as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:28, :33, :90, :134, :129 and :103, and NiMatrix3::operator* as similar to src/RE/N/NiMatrix3.cpp:187 there (MIT); those files were not opened while drafting and nothing was adapted from them.
// Resemblance: the origin check reports NiPoint3::operator+, operator-, operator*=, SqrLength, Length and Cross as similar to powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:33, :38, :126, :202, :197 and :171, and NiMatrix3::MakeZRotation and NiMatrix3::operator* as similar to src/RE/N/NiMatrix3.cpp:159 and :282 there (GPL-3.0); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (NiPoint3::operator=; the other operators, Length, Cross and UnitCross stand there too)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_f_f2_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:71 (CheckCastSphere, a different function that also checks two side lines; read for the shape of HasLineOfSight and of the side points)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:17 resembles NiPoint3::operator/ (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:8652 resembles NiPoint3::operator/ (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:44 resembles NiPoint3::operator*= (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:23 resembles NiPoint3::operator*= (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsprimitive_ob1_variant.cpp:1369 resembles NiPoint3::SqrLength (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:45175 resembles NiPoint3::SqrLength (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:147 resembles NiPoint3::SqrLength (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenelight.cpp:477 resembles NiPoint3::Length (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:29576 resembles NiPoint3::Length (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectsimpledecal.cpp:78 resembles NiPoint3::Cross (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:16784 resembles NiPoint3::Cross (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140200000_a_f2.cpp:27 resembles NiPoint3::Cross (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulebv.cpp:137 resembles operator* (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/particleshaderproperty.cpp:527 resembles operator* (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:120 resembles operator* (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140200000_a_f2.cpp:34 resembles NiPoint3::UnitCross (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1664 resembles NiMatrix3::MakeZRotation (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:914 resembles NiMatrix3::operator* (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_4_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:21 resembles NiMatrix3::operator* (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSPathing, BSPathing::CheckLineOfSightFilter: EXE_RTTI; the first only as the scope of the second
// Pathing: STANDIN EXE_RTTI; partial view, its other bases and its members are left out
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSPathingCell, BSNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h; BSTSmartPointer: from bscore/BSTSmartPointer_73cb60.h; AutoMemContext: from bscore/AutoMemContext.h; labelled there
// NiPoint3, NiMatrix3, x, y, z, entry, operator+, operator-, operator*, operator/, operator*=, a_scalar, Cross, UnitCross, Length, SqrLength, a_x, a_y, a_z, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MakeZRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_unitY20ced58, g_unitZ20ced68, kUnitizeEpsilon: GUESS(low); as in the merged units skyrim_shared/pathfinding/FreeFunction_11da280.h and unmapped/support/NiPoint3_56f9e0.h
// Function11bae60, Function11bda50, HasLineOfSight, GetLocation, kPathingMemContext, kApproachDistance, unk0C, unk2C: GUESS(low)
// a_scale, a_from, a_to, a_locationOut, a_sightFilter, a_location, a_source, a_heading, a_radius, sine, cosine, cross, length, inverse, context: GUESS(low)
// a_angle, a_point: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTSmartPointer_73cb60.h"

class BSNavmeshInfo;
class BSPathingCell;

// guess: the allocation context used for pathing
constexpr std::uint32_t kPathingMemContext = 0x4B;

// Vectors no longer than this are treated as zero.
constexpr float kUnitizeEpsilon = 1.0e-6f;

// guess: how far back along the heading the approach is checked
constexpr float kApproachDistance = 256.0f;

// A point or direction in world space.
struct NiPoint3
{
    // Leaves the components unset.
    NiPoint3() {}

    // Builds a point from its components.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Copies component by component.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Assigns component by component.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // Adds component by component.
    NiPoint3 operator+(const NiPoint3& a_rhs) const { return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }

    // Subtracts component by component.
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    // Divides every component.
    NiPoint3 operator/(float a_scalar) const
    {
        const float inverse = 1.0f / a_scalar;
        return NiPoint3(x * inverse, y * inverse, z * inverse);
    }

    // Scales in place.
    NiPoint3& operator*=(float a_scale)
    {
        x *= a_scale;
        y *= a_scale;
        z *= a_scale;
        return *this;
    }

    // Gives the squared length.
    float SqrLength() const { return x * x + y * y + z * z; }

    // Gives the length.
    float Length() const { return std::sqrt(x * x + y * y + z * z); }

    // Gives the cross product with another vector.
    NiPoint3 Cross(const NiPoint3& a_point) const
    {
        return NiPoint3(y * a_point.z - z * a_point.y, z * a_point.x - x * a_point.z, x * a_point.y - y * a_point.x);
    }

    // Gives the unit vector along the cross product with another vector, or zero when that product is too short.
    NiPoint3 UnitCross(const NiPoint3& a_point) const;

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// Scales every component.
inline NiPoint3 operator*(NiPoint3 a_point, float a_scale)
{
    return NiPoint3(a_point.x * a_scale, a_point.y * a_scale, a_point.z * a_scale);
}

inline NiPoint3 NiPoint3::UnitCross(const NiPoint3& a_point) const
{
    NiPoint3 cross = Cross(a_point);
    const float length = cross.Length();
    if (length > kUnitizeEpsilon) {
        cross = cross / length;
        return cross;
    }
    cross = NiPoint3(0.0f, 0.0f, 0.0f);
    return cross;
}

extern const NiPoint3 g_unitY20ced58;  // data at 0x20ced58, the forward unit vector
extern const NiPoint3 g_unitZ20ced68;  // data at 0x20ced68, the upward unit vector

// A rotation.
struct NiMatrix3
{
    // Sets the rotation about the upright axis.
    void MakeZRotation(float a_angle)
    {
        const float sine = std::sin(a_angle);
        const float cosine = std::cos(a_angle);
        entry[0][0] = cosine;
        entry[0][1] = sine;
        entry[0][2] = 0.0f;
        entry[1][0] = -sine;
        entry[1][1] = cosine;
        entry[1][2] = 0.0f;
        entry[2][0] = 0.0f;
        entry[2][1] = 0.0f;
        entry[2][2] = 1.0f;
    }

    // Turns a vector.
    NiPoint3 operator*(const NiPoint3& a_point) const
    {
        return NiPoint3(entry[0][0] * a_point.x + entry[0][1] * a_point.y + entry[0][2] * a_point.z,
            entry[1][0] * a_point.x + entry[1][1] * a_point.y + entry[1][2] * a_point.z,
            entry[2][0] * a_point.x + entry[2][1] * a_point.y + entry[2][2] * a_point.z);
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    BSPathingLocation();                                                               // callee at 0x11b65c0
    BSPathingLocation(const BSPathingLocation& a_source);                              // callee at 0x11b6600
    // Places a point near another location, whose navmesh and cell serve as hints.
    BSPathingLocation(const NiPoint3& a_location, const BSPathingLocation& a_source);  // callee at 0x11b6950
    ~BSPathingLocation();                                                              // callee at 0x11b6ab0

    // Gives the point of the location.
    NiPoint3 GetLocation() const { return location; }

    NiPoint3                                         location;          // 00
    std::uint32_t                                    unk0C;             // 0C
    BSNavmeshInfo*                                   navMeshInfo;       // 10
    BSTArray<BSNavmeshInfo*, BSTArrayHeapAllocator>* navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell>                   pathingCell;       // 20
    std::uint16_t                                    triangle;          // 28
    std::uint8_t                                     flags;             // 2A
    std::uint8_t                                     clientData;        // 2B
    std::uint32_t                                    unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation, clientData) == 0x2B, "BSPathingLocation::clientData offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// The path search that is not tied to one game.
class BSPathing
{
public:
    // Tells which triangles a line of sight may cross.
    struct CheckLineOfSightFilter;
};

// The path search of the game.
class Pathing : public BSPathing
{
public:
    // Tells whether the straight line to a point stays on the navmesh; otherwise gives the place where it leaves it.
    bool Function11bae60(BSPathingLocation& a_from, const NiPoint3& a_to, BSPathingLocation* a_locationOut, CheckLineOfSightFilter* a_sightFilter);  // callee at 0x11bae60

    // The same between two locations.
    bool HasLineOfSight(BSPathingLocation& a_from, const BSPathingLocation& a_to, BSPathingLocation* a_locationOut, CheckLineOfSightFilter* a_sightFilter)
    {
        AutoMemContext context(kPathingMemContext);
        return Function11bae60(a_from, a_to.location, a_locationOut, a_sightFilter);
    }

    NiPoint3 Function11bda50(float a_heading, const BSPathingLocation& a_location, float a_radius);
};
