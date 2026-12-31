// Source exposure: mixed (pinned image listing, Fallout 4 sibling, community declarations, CrashLogger PDB, RTTI, Pathing_11bda50.h, BSPathingLocation.h, Pathing.h and included headers). Similarities to momusdigital/f3_decomp@f5bac1b5 and momusdigital/fnv_decomp@2b07cb3e were reported by the origin check only.
// Code origin: pinned image reconstruction reworked from the Fallout 4 sibling; declarations follow Pathing_11bda50.h, BSPathingLocation.h and Pathing.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// The shared BSPathingLocation.h does not declare the location constructors at 0x11b6600 and 0x11b6950, so this unit has partial views matching Pathing_11bda50.h.
// Adapted bodies: CheckLineOfSight, NiPoint3::operator=, operator+, operator-, operator-=, operator*, free operator*(float, const NiPoint3&), operator/, Dot and UnitCross follow momusdigital/f4_decomp@ac7151ed (CC0-1.0) and Pathing_11bda50.h; NiMatrix3::MakeZRotation and NiMatrix3::operator* follow Pathing_11bda50.h; NiPoint3::Length follows Pathing_4d8cc0.h (sqrt of SqrLength); NiPoint3::SqrLength follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp (MIT), and GetSquaredDistance is written in terms of operator- and SqrLength
// Resemblance: the origin check reports NiPoint3::operator+, operator-, operator-=, operator*, Dot and SqrLength as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp (MIT), NiMatrix3::operator* as similar to src/RE/N/NiMatrix3.cpp:187 there (MIT), and free operator* and NiMatrix3::MakeZRotation/operator* as similar to powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:155 and src/RE/N/NiMatrix3.cpp:159, :282 (GPL-3.0); the GPL files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_0_f2.cpp:63 (the NiPoint3 members, CheckLineOfSight, which is Check there, and ComputeInitialTangentForActor)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (NiPoint3::operator=, operator+, operator-, operator-=, operator*, free operator*, operator/, Dot and UnitCross)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:73 resembles NiPoint3::Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:30 resembles NiPoint3::Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nihalfspacebv.cpp:176 resembles NiPoint3::operator-= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:25372 resembles NiPoint3::operator-= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:17 resembles NiPoint3::operator/ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:8652 resembles NiPoint3::operator/ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsprimitive_ob1_variant.cpp:1369 resembles NiPoint3::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:45175 resembles NiPoint3::SqrLength and, on the next line, NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:147 resembles NiPoint3::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140860000_9_f2.cpp:901 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:72 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:902 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ae0000_6_o2.cpp:852 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1664 resembles NiMatrix3::MakeZRotation (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:914 resembles NiMatrix3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_4_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:21 resembles NiMatrix3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPoint3, NiMatrix3, x, y, z, entry, SqrLength, GetSquaredDistance, Unitize, a_x, a_y, a_z, a_rhs, a_scalar, a_pt, a_angle, a_point: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_location, a_radius: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in Pathing_11bda50.h
// BSNavmeshInfo, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h; BSTSmartPointer: from bscore/BSTSmartPointer_73cb60.h; AutoMemContext: from bscore/AutoMemContext.h; labelled there
// Pathing, BSPathing: STANDIN EXE_RTTI; partial views
// BSPathing::ComputeInitialTangentForActor, Length, UnitCross, Dot, BSPathing::CheckLineOfSight, CheckLineOfSightFilter, MakeZRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling declares the two pathing methods on BSPathing, whereas this unit compares the symbol on the derived class Pathing; that they are the same functions is a guess
// Function11bae60, GetLocation, unk0C, unk2C: GUESS(low)
// kPathingMemContext, kUnitizeEpsilon, kProbeDistance, kBackOffFactor, kMinFacing, kMinBehindDistance, g_unitY20ced58, g_unitZ20ced68, g_zeroPoint331c458: GUESS(low)
// a_scale, a_heading, a_source, a_from, a_to, a_hit, a_locationOut, a_sightFilter: GUESS(low)
// inverse, cross, length, sine, cosine, context: GUESS(low)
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
// Vectors no longer than this have no direction.
constexpr float kUnitizeEpsilon = 1.0e-6f;
// How far ahead of the start the tangent search looks.
constexpr float kProbeDistance = 256.0f;
// How far the point ahead is pulled back, in radii.
constexpr float kBackOffFactor = 1.2f;
// Goals further behind than this cosine get no tangent.
constexpr float kMinFacing = -0.7f;
// Goals behind the actor get no tangent when they are closer than this.
constexpr float kMinBehindDistance = 64.0f;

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

    // Takes a point away from this one.
    NiPoint3& operator-=(const NiPoint3& a_rhs)
    {
        x -= a_rhs.x;
        y -= a_rhs.y;
        z -= a_rhs.z;
        return *this;
    }

    // Scales every component.
    NiPoint3 operator*(float a_scale) const { return NiPoint3(x * a_scale, y * a_scale, z * a_scale); }

    // Divides every component.
    NiPoint3 operator/(float a_scalar) const
    {
        const float inverse = 1.0f / a_scalar;
        return NiPoint3(x * inverse, y * inverse, z * inverse);
    }

    // Gives the dot product with another vector.
    float Dot(NiPoint3 a_rhs) const { return x * a_rhs.x + y * a_rhs.y + z * a_rhs.z; }

    // Gives the squared length.
    float SqrLength() const { return x * x + y * y + z * z; }

    // Gives the squared distance to another point.
    float GetSquaredDistance(const NiPoint3& a_pt) const { return (*this - a_pt).SqrLength(); }

    // Gives the length.
    float Length() const { return std::sqrt(SqrLength()); }

    // Gives the unit vector perpendicular to both; zero when they are almost parallel.
    NiPoint3 UnitCross(const NiPoint3& a_point) const
    {
        const NiPoint3 cross(y * a_point.z - z * a_point.y, z * a_point.x - x * a_point.z, x * a_point.y - y * a_point.x);
        const float    length = cross.Length();
        if (length > kUnitizeEpsilon) {
            return cross / length;
        }
        return NiPoint3(0.0f, 0.0f, 0.0f);
    }

    // Brings the vector to unit length and returns the length it had.
    // noexcept: the target's exception data has no unwind state change over the call to 0x6c2d40, which only rescales components.
    float Unitize() noexcept;  // callee at 0x6c2d40

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern const NiPoint3 g_unitY20ced58;      // data at 0x20ced58, the forward unit vector
extern const NiPoint3 g_unitZ20ced68;      // data at 0x20ced68, the upward unit vector
extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458, the zero vector

// Scales every component by a leading scalar.
inline NiPoint3 operator*(float a_scale, const NiPoint3& a_point)
{
    return NiPoint3(a_scale * a_point.x, a_scale * a_point.y, a_scale * a_point.z);
}

// A rotation matrix.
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

    // Rotates a vector by this matrix.
    NiPoint3 operator*(const NiPoint3& a_point) const
    {
        return NiPoint3(entry[0][0] * a_point.x + entry[0][1] * a_point.y + entry[0][2] * a_point.z,
            entry[1][0] * a_point.x + entry[1][1] * a_point.y + entry[1][2] * a_point.z,
            entry[2][0] * a_point.x + entry[2][1] * a_point.y + entry[2][2] * a_point.z);
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// A point together with the cell, the navmesh and the triangle that it lies in.
class BSPathingLocation
{
public:
    BSPathingLocation();                                                               // callee at 0x11b65c0
    BSPathingLocation(const BSPathingLocation& a_source);                              // callee at 0x11b6600
    // guess: places a point with the help of the cell and the navmesh of another location.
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
static_assert(offsetof(BSPathingLocation, triangle) == 0x28, "BSPathingLocation::triangle offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// The path search that is not tied to one game. Partial view.
class BSPathing
{
public:
    // Tells which triangles a line of sight may cross.
    struct CheckLineOfSightFilter;
};

// The path search of the game. Partial view.
class Pathing : public BSPathing
{
public:
    // Works out the direction in which an actor leaves the first point of a path.
    NiPoint3 ComputeInitialTangentForActor(float a_heading, const BSPathingLocation& a_from, const BSPathingLocation& a_to, float a_radius);  // compared: 0x11bd0e0

    bool Function11bae60(BSPathingLocation& a_from, const NiPoint3& a_to, BSPathingLocation* a_locationOut, CheckLineOfSightFilter* a_sightFilter);  // callee at 0x11bae60

private:
    // guess: tells whether the navmesh reaches from one location straight to the other; a_hit receives where it ends.
    bool CheckLineOfSight(BSPathingLocation& a_from, const BSPathingLocation& a_to, BSPathingLocation* a_hit)
    {
        AutoMemContext context(kPathingMemContext);
        return Function11bae60(a_from, a_to.location, a_hit, nullptr);
    }
};
