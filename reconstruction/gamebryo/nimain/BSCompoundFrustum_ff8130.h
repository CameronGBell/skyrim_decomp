// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names and layouts; community declarations; the merged units the labels name; the pinned image listing).
// Code origin: declarations after the CrashLogger types and the merged units; the member functions after the cited sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCompoundFrustum, AddPortal, BSPortal, BSOcclusionPlane, GetJoinedPlaneType, GetCorners, CopyFrustumPlanes, NiFrustumPlanes, NiPlane, NiPoint3, BSCompoundFrustumOperator, BSCompoundFrustumOperatorType, ActivePlane, BSTArray, BSTArrayHeapAllocator, BSTArrayBase: CRASHLOGGER_PDB(59818@2026.10.24)
// planes, functionOperators, viewFrustum, viewPosition, camera, freePlane, freeOp, firstOp, skipViewFrustum, prethreaded, cullingPlanes, activePlanes, basePlaneStates, unk68, unk6C, type, onPass, onFail, visibilityState: CRASHLOGGER_PDB(59818@2026.10.24)
// normal, constant, x, y, z, NiCamera, data, capacity, size, a_newSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_portal, a_point, a_point0, a_point1, a_point2, a_other, a_corners, a_position, a_result, a_plane, a_index: GUESS(low)
// planeIndex, Resize, SignedDistance: GUESS(low); as in the merged gamebryo/nimain/BSCompoundFrustum_ff7df0.h
// Side, kOnPlane, kPositiveSide, kNegativeSide, WhichSide, distance, kAllPlanes, DisablePlane: GUESS(low); names chosen here
// joinedPlanes, kVisible, AddInsideTest, AddPlanes, Reserve, a_operators, a_operatorGrowth, a_planes, planeGrowth: GUESS(low); names chosen here
// SideIndex, EndIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141cc81d0.cpp:48 resembles NiPlane::WhichSide (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14009bfa0.cpp:539 resembles BSTArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// unk00, unk44, unk118: GUESS(low); bytes this function does not use
#pragma once

#include <cstddef>
#include <cstdint>

#include "generated/crashlogger_pdb/types/ActivePlane.h"
#include "generated/crashlogger_pdb/types/BSCompoundFrustumOperatorType.h"

class NiCamera;

// A point in space; a new one is the origin.
struct NiPoint3
{
    // Starts at the origin.
    NiPoint3() :
        x(0.0f), y(0.0f), z(0.0f)
    {
    }

    // Copies the three numbers one by one.
    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// A plane: its normal and its constant.
struct NiPlane
{
    // Where a point lies relative to the plane.
    enum Side
    {
        kOnPlane = 0,
        kPositiveSide = 1,
        kNegativeSide = 2
    };

    NiPlane();                                                                               // external: 0xef7430
    NiPlane(const NiPoint3& a_point0, const NiPoint3& a_point1, const NiPoint3& a_point2);  // external: 0xef74f0

    // The distance of a point from the plane; negative behind it.
    float SignedDistance(const NiPoint3& a_point) const
    {
        return normal.x * a_point.x + normal.y * a_point.y + normal.z * a_point.z - constant;
    }

    // Tells on which side of the plane a point lies.
    Side WhichSide(const NiPoint3& a_point) const
    {
        const float distance = SignedDistance(a_point);
        if (distance < 0.0f) {
            return kNegativeSide;
        }
        if (distance > 0.0f) {
            return kPositiveSide;
        }
        return kOnPlane;
    }

    NiPoint3 normal;    // 00
    float    constant;  // 0C
};
static_assert(sizeof(NiPlane) == 0x10, "NiPlane size");

// The six planes of a frustum and which of them take part in a test.
struct NiFrustumPlanes
{
    // One bit for each of the six planes.
    static constexpr std::uint32_t kAllPlanes = 0x3F;

    // Starts with all six planes active.
    NiFrustumPlanes() :
        activePlanes(kAllPlanes), basePlaneStates(kAllPlanes)
    {
    }

    // Takes one plane out of the tests.
    void DisablePlane(ActivePlane a_plane) { activePlanes &= ~static_cast<std::uint32_t>(a_plane); }

    NiPlane       cullingPlanes[6];  // 00
    std::uint32_t activePlanes;      // 60
    std::uint32_t basePlaneStates;   // 64
    std::uint32_t unk68;             // 68
    std::uint32_t unk6C;             // 6C
};
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");

// One entry of the test program of a compound frustum: an operation, or the index of the planes that the operation before it tests.
struct BSCompoundFrustumOperator
{
    union
    {
        BSCompoundFrustumOperatorType type;        // 00
        int                           planeIndex;  // 00
    };
    std::uint32_t onPass;  // 04
    std::uint32_t onFail;  // 08
};
static_assert(sizeof(BSCompoundFrustumOperator) == 0xC, "BSCompoundFrustumOperator size");

// The storage of an array.
struct BSTArrayHeapAllocator
{
    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

// The number of entries of an array.
struct BSTArrayBase
{
    int size;  // 00
};

// A growing array.
template <class T>
struct BSTArray : BSTArrayHeapAllocator, BSTArrayBase
{
    void Resize(int a_newSize);  // external: 0xff9a30 for NiFrustumPlanes, 0xff99b0 for BSCompoundFrustumOperator

    // The entry at an index, without a check.
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(data)[a_index]; }
};
static_assert(sizeof(BSTArray<NiFrustumPlanes>) == 0x18, "BSTArray size");

// A rectangle that takes part in the visibility tests, such as a portal or a plane that hides what is behind it.
struct BSOcclusionPlane
{
    // The value of visibilityState for a plane that can be seen.
    static constexpr std::uint32_t kVisible = 1;

    // The merged unit of this function is a const member with an unsigned result, under a name after the address.
    int  GetJoinedPlaneType();                                                      // external: 0xfe9b70
    void CopyFrustumPlanes(const NiPoint3& a_position, NiFrustumPlanes& a_result);  // external: 0xfe8d40
    void GetCorners(NiPoint3* a_corners);                                           // external: 0xfe88c0

    // The index of the plane joined at a side.
    int SideIndex() const { return joinedPlanes[1] ? 1 : 3; }

    // The index of the plane joined at an end.
    int EndIndex() const { return joinedPlanes[0] ? 0 : 2; }

    std::uint8_t      unk00[0x40];      // 000
    std::uint32_t     visibilityState;  // 040
    std::uint8_t      unk44[0xB4];      // 044
    BSOcclusionPlane* joinedPlanes[4];  // 0F8
};
static_assert(offsetof(BSOcclusionPlane, joinedPlanes) == 0xF8, "BSOcclusionPlane layout");
static_assert(sizeof(BSOcclusionPlane) == 0x118, "BSOcclusionPlane size");

// An opening between two rooms.
struct BSPortal : BSOcclusionPlane
{
    std::uint8_t unk118[0x18];  // 118
};
static_assert(sizeof(BSPortal) == 0x130, "BSPortal size");

// A view volume put together from several frustums and a small program that says how to test against them.
class BSCompoundFrustum
{
public:
    void AddPortal(BSPortal* a_portal);  // compared: 0xff8130

private:
    // Makes room for more operators and planes when the arrays are nearly full.
    void Reserve(int a_operators, int a_operatorGrowth, int a_planes)
    {
        const int planeGrowth = 4;
        if (freeOp + a_operators >= functionOperators.size) {
            functionOperators.Resize(functionOperators.size + a_operatorGrowth);
        }
        if (freePlane + a_planes >= planes.size) {
            planes.Resize(planes.size + planeGrowth);
        }
    }

    // Adds the test against the next free planes. An object that lies wholly inside them does not pass; it is hidden.
    void AddInsideTest()
    {
        functionOperators[freeOp].type = BSCompoundFrustumOperatorType::kTestInside;
        ++freeOp;
        functionOperators[freeOp].planeIndex = freePlane;
        ++freeOp;
    }

    // Fills the next free planes with the volume that lies behind the portal, as seen from the view position.
    void AddPlanes(BSPortal* a_portal)
    {
        a_portal->CopyFrustumPlanes(viewPosition, planes[freePlane]);
        ++freePlane;
    }

    BSTArray<NiFrustumPlanes>           planes;             // 00
    BSTArray<BSCompoundFrustumOperator> functionOperators;  // 18
    NiFrustumPlanes                     viewFrustum;        // 30
    NiPoint3                            viewPosition;       // A0
    NiCamera*                           camera;             // B0
    int                                 freePlane;          // B8
    int                                 freeOp;             // BC
    std::uint32_t                       firstOp;            // C0
    bool                                skipViewFrustum;    // C4
    bool                                prethreaded;        // C5
};
static_assert(sizeof(BSCompoundFrustum) == 0xC8, "BSCompoundFrustum size");
