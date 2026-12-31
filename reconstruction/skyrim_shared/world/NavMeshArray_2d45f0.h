// Source exposure: mixed (community declarations; sibling game-code through the included array header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the included headers name theirs
// NavMesh, NavMeshArray, navMeshes, formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// GetNavMesh, a_formID, IncRef, DecRef, unk08, unk18: GUESS(low); the merged skyrim_shared/world/TESObjectCELL_2c5490.h calls the function by this name
// BSIntrusiveRefCounted, BSTSmartPointer: from bscore/BSTSmartPointer_6c5220.h; BSTArray: from bscore/BSTArray_ce0a20.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTSmartPointer_6c5220.h"

// A piece of the ground that actors can walk on. Partial view: the form's identifier and the reference count.
class NavMesh
{
public:
    virtual ~NavMesh();

    void          IncRef() { refCount.IncRef(); }
    std::uint32_t DecRef() { return refCount.DecRef(); }

    std::uint8_t          unk08[0xC];   // 08
    std::uint32_t         formID;       // 14
    std::uint8_t          unk18[0x18];  // 18
    BSIntrusiveRefCounted refCount;     // 30
};
static_assert(offsetof(NavMesh, formID) == 0x14, "NavMesh::formID offset");
static_assert(offsetof(NavMesh, refCount) == 0x30, "NavMesh::refCount offset");

// The navmeshes of a cell.
class NavMeshArray
{
public:
    BSTSmartPointer<NavMesh> GetNavMesh(std::uint32_t a_formID);  // compared: 0x2d45f0

    BSTArray<BSTSmartPointer<NavMesh>, BSTArrayHeapAllocator> navMeshes;  // 00
};
