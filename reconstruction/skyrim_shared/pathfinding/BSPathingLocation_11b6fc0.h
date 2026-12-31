// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; a Fallout 3 sibling source is named only for a resemblance the origin check found, and was not opened; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingLocation, BSPathingLocation::location, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmesh, BSNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// BSTSmartPointer, BSIntrusiveRefCounted: from the merged header bscore/BSTSmartPointer.h, labelled there
// BSPathingLocation::GetNavMeshTrianglePoint, BSNavmeshInfo::GetNavMesh, NavMeshTrianglePoint11b6fc0, NavMeshTrianglePoint11b6fc0::navMesh, NavMeshTrianglePoint11b6fc0::triangle, NavMeshTrianglePoint11b6fc0::unk0C, NavMeshTrianglePoint11b6fc0::point, BSPathingLocation::unk0C, BSPathingLocation::unk2A, kNoTriangle, a_out, a_navMesh: GUESS(low); GetNavMesh is the name the merged FreeFunction_4dd310.h gives the callee
// Adapted bodies: The NiPoint3 helpers come from gamebryo/nimain/NiPoint3_2dfa60.h, which adapts them from CommonLibSSE-NG.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles the former NiPoint3::operator= (not opened while drafting, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles the former NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// The merged navmesh declarations lack the reference count that the smart pointer needs.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();  // 00
};

class BSNavmeshInfo
{
public:
    // Hands out the loaded navmesh; false when it is not loaded.
    bool GetNavMesh(BSTSmartPointer<BSNavmesh>& a_navMesh) const;  // callee at 0x11eaa10
};

// A triangle of a navmesh and a point.
struct NavMeshTrianglePoint11b6fc0
{
    BSNavmesh*    navMesh;   // 00
    std::uint16_t triangle;  // 08
    std::uint32_t unk0C;     // 0C
    NiPoint3      point;     // 10
};

class BSPathingLocation
{
public:
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    bool GetNavMeshTrianglePoint(NavMeshTrianglePoint11b6fc0& a_out) const;  // compared: 0x11b6fc0

    NiPoint3       location;          // 00
    std::uint32_t  unk0C;             // 0C
    BSNavmeshInfo* navMeshInfo;       // 10
    void*          navMeshInfoArray;  // 18
    void*          pathingCell;       // 20
    std::uint16_t  triangle;          // 28
    std::uint8_t   unk2A[6];          // 2A
};
static_assert(offsetof(BSPathingLocation, navMeshInfo) == 0x10, "BSPathingLocation::navMeshInfo offset");
static_assert(offsetof(BSPathingLocation, triangle) == 0x28, "BSPathingLocation::triangle offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");
