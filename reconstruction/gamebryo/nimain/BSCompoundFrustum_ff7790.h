// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; FO4 sibling decompilation code).
// Code origin: adapted in part from the FO4 sibling named below; the containment test, the skipped empty bound and the clearing of plane bits are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_0_o2.cpp:530 BSCompoundFrustum::Process, :501 OverlapsActivePlanes (CC0-1.0)
// BSCompoundFrustum, BSCompoundFrustum::Process, planes, functionOperators, viewFrustum, viewPosition, camera, freePlane, freeOp, firstOp, skipViewFrustum, prethreaded: CRASHLOGGER_PDB(59818@2026.10.24)
// BSCompoundFrustumOperator, BSCompoundFrustumOperatorType, type, onPass, onFail, BSTArray, NiFrustumPlanes, cullingPlanes, activePlanes, basePlaneStates, unk68, unk6C: CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged BSCompoundFrustum_ff79c0.h has no Process; the array is a flat struct here
// NiAVObject, worldBound, NiBound, center, radius, NiPlane, normal, constant, NiPoint3, NiCamera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the object is reduced to the bound this function reads
// NiBound::radiusAsInt: GUESS(low); mirrors the integer view of the radius in momusdigital/f4_decomp@ac7151ed
// BSTArray::data, BSTArray::capacity, BSTArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OverlapsActivePlanes, passed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSCompoundFrustumOperator::planeIndex: GUESS(low); as in the merged BSCompoundFrustum_ff79c0.h
// PlaneSide, kNoSide, kPositiveSide, kNegativeSide, WhichSide: GUESS(low); as in the merged gamebryo/nimain/BSMultiBoundSphere_fe5810.h
// planeIndex, kPlaneCount, side, bound, distance, currentOp, GetDistance, IsNotInside, a_plane, a_point, a_bound, a_planes, a_target, unk0C, unk14, unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "generated/crashlogger_pdb/types/BSCompoundFrustumOperatorType.h"

class NiCamera;

// Where a bound lies relative to a plane.
enum class PlaneSide : std::int32_t
{
    kNoSide = 0,
    kPositiveSide = 1,
    kNegativeSide = 2
};

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct NiPlane
{
    NiPoint3 normal;    // 00
    float    constant;  // 0C
};
static_assert(sizeof(NiPlane) == 0x10, "NiPlane size");

struct NiBound
{
    NiPoint3 center;  // 00
    union
    {
        float        radius;
        std::int32_t radiusAsInt;
    };  // 0C
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

// Six planes and the bits of those that still have to be tested.
struct NiFrustumPlanes
{
    NiPlane       cullingPlanes[6];  // 00
    std::uint32_t activePlanes;      // 60
    std::uint32_t basePlaneStates;   // 64
    std::uint32_t unk68;             // 68
    std::uint32_t unk6C;             // 6C
};
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");

// One step of the test: the operation and the steps that follow it. The step after a plane test holds the index of the
// planes instead of an operation.
struct BSCompoundFrustumOperator
{
    union
    {
        BSCompoundFrustumOperatorType type;
        std::uint32_t                 planeIndex;
    };                     // 00
    std::uint32_t onPass;  // 04
    std::uint32_t onFail;  // 08
};
static_assert(sizeof(BSCompoundFrustumOperator) == 0xC, "BSCompoundFrustumOperator size");

template <class T>
struct BSTArray
{
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

class NiAVObject
{
public:
    std::uint8_t unk000[0xE4];  // 000
    NiBound      worldBound;    // 0E4
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound offset");

// Several sets of planes and a small program that says how their tests are combined.
class BSCompoundFrustum
{
public:
    bool Process(const NiAVObject& a_target);  // compared: 0xff7790

    BSTArray<NiFrustumPlanes>           planes;             // 00
    BSTArray<BSCompoundFrustumOperator> functionOperators;  // 18
    NiFrustumPlanes                     viewFrustum;        // 30
    NiPoint3                            viewPosition;       // A0
    NiCamera*                           camera;             // B0
    std::int32_t                        freePlane;          // B8
    std::int32_t                        freeOp;             // BC
    std::uint32_t                       firstOp;            // C0
    bool                                skipViewFrustum;    // C4
    bool                                prethreaded;        // C5
};
static_assert(offsetof(BSCompoundFrustum, freeOp) == 0xBC, "BSCompoundFrustum::freeOp offset");
static_assert(sizeof(BSCompoundFrustum) == 0xC8, "BSCompoundFrustum size");
