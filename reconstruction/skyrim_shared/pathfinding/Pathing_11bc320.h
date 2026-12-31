// Source exposure: mixed (pinned image listing, public Fallout 4 sibling, Fallout New Vegas and Fallout 3 siblings by origin check only, community declarations, CrashLogger PDB names, RTTI and included header sources).
// Code origin: drafted from the pinned listing and compared with momusdigital/f4_decomp@ac7151ed. Partial views follow BSPathingLocation.h, Pathing.h and peer Pathing_11bb220.h. Names and adaptations are labelled per file.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// The shared headers do not declare the location constructor at 0x11b6950, so this unit has partial views of its own.
// Adapted bodies: CheckSphereVisitor::CheckSphereVisitor, CheckSphere and CheckLineOfSight are treated as adapted from the Fallout 4 sibling cited here (CC0-1.0); NiPoint3::operator+ and NiPoint3::operator- follow CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp (MIT), by way of the merged BSPathingLocation.h; NiPoint3::operator* has the same form as the one in that file; NiPoint3::UnitCross has the body of the merged unit unmapped/support/NiPoint3_56f9e0.cpp; the included headers name their own
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_f_f2_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:62 (CheckSphereVisitor::CheckSphereVisitor, CheckSphere, CheckLineOfSight, which is Check there)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 (NiPoint3::operator+, NiPoint3::operator- and NiPoint3::operator*; opened while reworking, same bodies as BSPathingLocation.h and Pathing_11bb220.h; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CheckSphereVisitor, BSPathing::EdgeFoundVisitor: EXE_RTTI; the first is in an unnamed namespace in the image
// Pathing, BSPathing: STANDIN EXE_RTTI; partial views
// NiPoint3, x, y, z, operator+, operator-, operator*, UnitCross, a_rhs, a_x, a_y, a_z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in BSPathingLocation.h
// BSNavmesh, BSNavmeshInfo, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h; BSTSmartPointer: from bscore/BSTSmartPointer_73cb60.h; AutoMemContext: from bscore/AutoMemContext.h; labelled there
// center, radius, clear: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); that it is the same function is a guess
// CheckLineOfSight, CheckLineOfSightFilter, Function11bae60, Function11c43f0, TriangleFilter, GetLocation: GUESS(low)
// kPathingMemContext, kUnitizeEpsilon, g_unitZ20ced68, cross, length, inverse, end, side, leftFrom, leftTo, rightFrom, rightTo, context, visitor, unk0C, unk2C: GUESS(low)
// a_radius, a_location: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); parameter spellings from Pathing.h
// a_from, a_to, a_delta, a_locationOut, a_sightFilter, a_center, a_other, a_filter, a_visitor, a_navMesh, a_triangle, a_edge, a_point, a_scale: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTSmartPointer_73cb60.h"
#include "unmapped/wrappers/FreeFunction_11c6fd0.h"

class BSNavmesh;
class BSNavmeshInfo;
class BSPathingCell;

// guess: the allocation context used for pathing
constexpr std::uint32_t kPathingMemContext = 0x4B;

// Vectors no longer than this have no direction.
constexpr float kUnitizeEpsilon = 1.0e-6f;

struct NiPoint3
{
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    // Builds a point from its components.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Copies component by component.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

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

// A point together with the cell, the navmesh and the triangle that it lies in.
class BSPathingLocation
{
public:
    // guess: places a point with the help of the cell and the navmesh of another location.
    BSPathingLocation(const NiPoint3& a_location, const BSPathingLocation& a_other);  // callee at 0x11b6950
    ~BSPathingLocation();                                                             // callee at 0x11b6ab0

    // Gives the world-space point of the location.
    const NiPoint3& GetLocation() const { return location; }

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

    // guess: what a walk over navmesh triangles calls for each edge it finds.
    struct EdgeFoundVisitor
    {
        virtual ~EdgeFoundVisitor() {}                                                                     // 00
        virtual bool operator()(BSNavmesh* a_navMesh, std::uint16_t a_triangle, std::int32_t a_edge) = 0;  // 01
    };
};

// guess: notes whether any edge that a walk finds cuts into a sphere.
class CheckSphereVisitor : public BSPathing::EdgeFoundVisitor
{
public:
    // Starts with nothing in the way.
    CheckSphereVisitor(const NiPoint3& a_center, float a_radius) : center(a_center), radius(a_radius), clear(true) {}

    bool operator()(BSNavmesh* a_navMesh, std::uint16_t a_triangle, std::int32_t a_edge) override;  // 01

    NiPoint3 center;  // 08
    float    radius;  // 14
    bool     clear;   // 18
};
static_assert(offsetof(CheckSphereVisitor, clear) == 0x18, "CheckSphereVisitor::clear offset");
static_assert(sizeof(CheckSphereVisitor) == 0x20, "CheckSphereVisitor size");

// The test a walk takes; it gets two unused pointers, an index and the table to look in.
using TriangleFilter = bool (*)(void*, void*, std::int32_t, const Table11c6fd0*);

// Walks over the triangles near a location.
bool Function11c43f0(TriangleFilter a_filter, BSPathingLocation& a_location, float a_radius, BSPathing::EdgeFoundVisitor& a_visitor);  // callee at 0x11c43f0

// The path search of the game. Partial view.
class Pathing : public BSPathing
{
public:
    // Tells whether a sphere can move from a location by a distance without leaving the navmesh.
    bool CheckCastSphere(BSPathingLocation& a_from, float a_radius, const NiPoint3& a_delta);  // compared: 0x11bc320

    bool Function11bae60(BSPathingLocation& a_from, const NiPoint3& a_to, BSPathingLocation* a_locationOut, CheckLineOfSightFilter* a_sightFilter);  // callee at 0x11bae60

private:
    // guess: tells whether no open edge lies within the radius of a location.
    bool CheckSphere(BSPathingLocation& a_location, float a_radius)
    {
        CheckSphereVisitor visitor(a_location.GetLocation(), a_radius);
        Function11c43f0(&Function11c6fd0, a_location, a_radius, visitor);
        return visitor.clear;
    }

    // guess: tells whether the navmesh reaches from one location straight to the other.
    bool CheckLineOfSight(BSPathingLocation& a_from, const BSPathingLocation& a_to)
    {
        AutoMemContext context(kPathingMemContext);
        return Function11bae60(a_from, a_to.GetLocation(), nullptr, nullptr);
    }
};
