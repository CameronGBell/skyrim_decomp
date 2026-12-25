// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout; community headers; the FNV and Fallout 3 siblings, named by the origin check only; the public Fallout 4 sibling, named by the origin check only).
// Code origin: declarations follow BSPathingLocation_11b6900 and the CrashLogger layout; bodies are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingLocation, BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingCell, BSTSmartPointer, BSNavmeshInfo, BSNavmeshInfoArray, BSNavmeshInfo::pathingCell: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiPoint3::operator=, NiPoint3::operator*, NiPoint3::operator+, NiPoint3::operator+=, BSPathingCell::IncRef, BSPathingCell::DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingCell::refCount, BSTSmartPointer::ptr: GUESS(low)
// BSPathingLocation::unk0C, BSPathingLocation::unk2C, BSPathingLocation::Function11b6cf0, BSPathingLocation::Function11b83e0, BSPathingLocation::Flag, BSPathingLocation::kHasNavMeshInfo, BSPathingLocation::kNoTriangle: GUESS(low)
// BSNavmeshInfo::unk00, BSNavmeshInfoArray::data, BSNavmeshInfoArray::capacity, BSNavmeshInfoArray::size, PathingCellInfoMap, PathingCellInfoMap::Unk_00, PathingCellInfoMap::Lookup, g_pathingCellInfoMap, NavMeshTrianglePoint11b66b0, NavMeshTrianglePoint11b66b0::navMesh, NavMeshTrianglePoint11b66b0::triangle, NavMeshTrianglePoint11b66b0::unk0A, NavMeshTrianglePoint11b66b0::point, NavMeshTriangle11b6760, NavMeshTriangle11b6760::navMesh, NavMeshTriangle11b6760::triangle, NavMeshTrianglePart11b6760, NavMeshTrianglePart11b6760::mesh, NavMeshTrianglePart11b6760::unk10, NavMeshTrianglePoint11b6760, NavMeshTrianglePoint11b6760::part, NavMeshTrianglePoint11b6760::point: GUESS(low)
// Adapted bodies: none known. The origin check reports NiPoint3::operator=, NiPoint3::operator*, NiPoint3::operator+ and NiPoint3::operator+= as similar to
// CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:28, :43 and :58 (MIT), momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5 (CC0-1.0);
// those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:112 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c63ac0.cpp:908 resembles BSPathingCell::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_9_o2.cpp:1146 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// a_x, a_y, a_z, a_rhs, a_scale, a_cell, a_source, a_other, a_location, next, previous: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "BSNavmesh.h"

struct NiPoint3
{
    // Leaves the components unset.
    NiPoint3() = default;

    // Builds a point from its components.
    NiPoint3(float a_x, float a_y, float a_z) :
        x(a_x),
        y(a_y),
        z(a_z)
    {}

    float x;  // 00
    float y;  // 04
    float z;  // 08

    // Copies component by component.
    NiPoint3(const NiPoint3& a_rhs) :
        x(a_rhs.x),
        y(a_rhs.y),
        z(a_rhs.z)
    {}

    // Assigns component by component.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // Scales every component.
    NiPoint3 operator*(float a_scale) const
    {
        return NiPoint3(x * a_scale, y * a_scale, z * a_scale);
    }

    // Adds component by component.
    NiPoint3 operator+(const NiPoint3& a_rhs) const
    {
        return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z);
    }

    // Adds another point to this one.
    NiPoint3& operator+=(const NiPoint3& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        z += a_rhs.z;
        return *this;
    }
};

// A shared pathing cell; only its reference count is used here. The smart pointer below is declared here
// because the shared one has no assignment operator or emptying constructor.
class BSPathingCell
{
public:
    virtual ~BSPathingCell();  // 00

    // Adds one holder.
    void IncRef()
    {
        // atomic increment of the shared reference count
        _InterlockedIncrement(&refCount);
    }

    // Drops one holder and deletes the cell after the last.
    void DecRef()
    {
        // atomic decrement of the shared reference count
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    long refCount;  // 08
};

// Holds one reference to a shared object.
template <class T>
struct BSTSmartPointer
{
    // Starts empty.
    BSTSmartPointer() :
        ptr(nullptr)
    {}

    // Takes a reference to the other holder's object and drops the old one.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        T* next = a_rhs.ptr;
        T* previous = ptr;
        if (next != previous) {
            if (next) {
                next->IncRef();
            }
            ptr = next;
            if (previous) {
                previous->DecRef();
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

struct BSNavmeshInfo
{
    std::uint8_t unk00[0x38];                    // 00
    BSTSmartPointer<BSPathingCell> pathingCell;  // 38
};
static_assert(offsetof(BSNavmeshInfo, pathingCell) == 0x38, "BSNavmeshInfo::pathingCell offset");

struct BSNavmeshInfoArray
{
    BSNavmeshInfo** data;    // 00
    std::uint64_t capacity;  // 08
    std::uint32_t size;      // 10
};

// The lookup from a pathing cell to the navmesh infos inside it.
class PathingCellInfoMap
{
public:
    virtual void Unk_00();
    virtual BSNavmeshInfoArray* Lookup(BSPathingCell* a_cell);  // 01
};

extern PathingCellInfoMap* g_pathingCellInfoMap;  // 0x31ec8d8

// A triangle of a navmesh and a point, with the point at 0x10.
struct NavMeshTrianglePoint11b66b0
{
    BSNavmesh* navMesh;      // 00
    std::uint16_t triangle;  // 08
    std::uint16_t unk0A[3];  // 0A
    NiPoint3 point;          // 10
};

// One triangle of a navmesh.
struct NavMeshTriangle11b6760
{
    // Copies the navmesh and the triangle number, one after the other; 0x12437f0 copies them the same way.
    NavMeshTriangle11b6760(const NavMeshTriangle11b6760& a_rhs) :
        navMesh(a_rhs.navMesh),
        triangle(a_rhs.triangle)
    {}

    BSNavmesh* navMesh;      // 00
    std::uint16_t triangle;  // 08
};
static_assert(sizeof(NavMeshTriangle11b6760) == 0x10, "NavMeshTriangle11b6760 size");

// A triangle of a navmesh and a number that goes with it.
struct NavMeshTrianglePart11b6760
{
    NavMeshTriangle11b6760 mesh;  // 00
    std::uint32_t unk10;          // 10
};
static_assert(sizeof(NavMeshTrianglePart11b6760) == 0x18, "NavMeshTrianglePart11b6760 size");

// Such a triangle and a point, with the point at 0x18.
struct NavMeshTrianglePoint11b6760
{
    NavMeshTrianglePart11b6760 part;  // 00
    NiPoint3 point;                   // 18
};
static_assert(offsetof(NavMeshTrianglePoint11b6760, point) == 0x18, "NavMeshTrianglePoint11b6760::point offset");

class BSPathingLocation
{
public:
    enum Flag : std::uint8_t
    {
        kHasNavMeshInfo = 1
    };

    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    BSPathingLocation(const NavMeshTrianglePoint11b66b0& a_source);                               // compared: 0x11b66b0
    BSPathingLocation(const NavMeshTrianglePoint11b6760& a_source);                               // compared: 0x11b6760
    BSPathingLocation(const BSPathingLocation& a_other);  // callee at 0x11b6600, declared only
    ~BSPathingLocation();                                 // callee at 0x11b6ab0, declared only
    void Function11b6cf0(const NiPoint3& a_location, const BSTSmartPointer<BSPathingCell>& a_cell);  // compared: 0x11b6cf0
    void Function11b83e0(const NiPoint3& a_location, const BSTSmartPointer<BSPathingCell>& a_cell);  // compared: 0x11b83e0

    NiPoint3 location;                           // 00
    std::uint32_t unk0C;                         // 0C
    BSNavmeshInfo* navMeshInfo;                  // 10
    BSNavmeshInfoArray* navMeshInfoArray;        // 18
    BSTSmartPointer<BSPathingCell> pathingCell;  // 20
    std::uint16_t triangle;                      // 28
    std::uint8_t flags;                          // 2A
    std::uint8_t clientData;                     // 2B
    std::uint32_t unk2C;                         // 2C
};
static_assert(offsetof(BSPathingLocation, pathingCell) == 0x20, "BSPathingLocation::pathingCell offset");
static_assert(offsetof(BSPathingLocation, flags) == 0x2A, "BSPathingLocation::flags offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");
