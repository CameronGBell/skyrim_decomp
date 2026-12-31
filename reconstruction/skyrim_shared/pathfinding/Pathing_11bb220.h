// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout; the executable's run-time type information; sibling and community names through the merged pathing units and the included headers; the sibling function cited in the merged Pathing.h counts as read).
// Code origin: declarations follow the peer skyrim_shared/pathfinding/Pathing_11bda50.h (added in this PR) and Pathing.h; offsets follow the CrashLogger layout
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPoint3::operator+ and NiPoint3::operator- follow CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp (MIT), by way of the merged BSPathingLocation.h; NiPoint3::operator* has the same form as the one in that file; UnitCross has the body of the merged unit unmapped/support/NiPoint3_56f9e0.cpp; HasLineOfSight has the body of the one in the peer unit Pathing_11bda50.h (added in this PR); the included headers name their own
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_f_f2_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:71 (CheckCastSphere, a different function that also checks two side lines; read for the shape of HasLineOfSight and of the side points)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- and, on the next line, NiPoint3::operator+ (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 resembles NiPoint3::operator+, NiPoint3::operator- and NiPoint3::operator* (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_e_f2.cpp:79 (CheckLineOfSightRadius; by way of the merged Pathing.h, which took the parameters of Function11bb220 from there; the file itself was not opened for this unit)
// BSPathing, BSPathing::CheckLineOfSightFilter: EXE_RTTI; the first only as the scope of the second
// Pathing: STANDIN EXE_RTTI; partial view, its other bases and its members are left out
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSPathingCell, BSNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h; BSTSmartPointer: from bscore/BSTSmartPointer_73cb60.h; AutoMemContext: from bscore/AutoMemContext.h; labelled there
// NiPoint3, x, y, z, operator+, operator-, operator*, UnitCross, a_x, a_y, a_z, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kUnitizeEpsilon, a_scale, a_point, cross, length, inverse: GUESS(low); as in the merged unit unmapped/support/NiPoint3_56f9e0.h
// g_unitZ20ced68, g_instance31ec8d8: GUESS(low); as in peer Pathing_11bda50.h (added in this PR) and merged Pathing_11be520.h
// Function11bae60, Function11bb220, HasLineOfSight, kPathingMemContext, unk0C, unk2C: GUESS(low)
// a_from, a_to, a_radius, a_locationOut, a_sightFilter, a_centerFilter, a_sideFilter, a_location, a_source, context: GUESS(low)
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

// A point or direction in world space.
struct NiPoint3
{
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    // Builds a point from its components.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Adds component by component.
    NiPoint3 operator+(const NiPoint3& a_rhs) const { return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }

    // Subtracts component by component.
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    // Scales every component.
    NiPoint3 operator*(float a_scale) const { return NiPoint3(x * a_scale, y * a_scale, z * a_scale); }

    // Gives the unit vector along the cross product with another vector, or zero when that product is too short. The image
    // also has this body on its own, at 0x56f9e0.
    NiPoint3 UnitCross(const NiPoint3& a_point) const
    {
        const NiPoint3 cross(y * a_point.z - z * a_point.y, z * a_point.x - x * a_point.z, x * a_point.y - y * a_point.x);
        const float length = std::sqrt(cross.x * cross.x + cross.y * cross.y + cross.z * cross.z);
        if (length > kUnitizeEpsilon) {
            const float inverse = 1.0f / length;
            return NiPoint3(cross.x * inverse, cross.y * inverse, cross.z * inverse);
        }
        return NiPoint3();
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern const NiPoint3 g_unitZ20ced68;  // data at 0x20ced68, the upward unit vector

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    // Places a point near another location, whose navmesh and cell serve as hints.
    BSPathingLocation(const NiPoint3& a_location, const BSPathingLocation& a_source);  // callee at 0x11b6950
    ~BSPathingLocation();                                                              // callee at 0x11b6ab0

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

    bool Function11bb220(BSPathingLocation& a_from, BSPathingLocation& a_to, float a_radius, BSPathingLocation& a_locationOut, CheckLineOfSightFilter* a_centerFilter, CheckLineOfSightFilter* a_sideFilter);
};

extern Pathing* g_instance31ec8d8;  // data at 0x31ec8d8
