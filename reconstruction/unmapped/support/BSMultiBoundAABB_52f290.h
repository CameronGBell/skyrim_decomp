// Source exposure: mixed (community declarations and 2013 map names, through the included headers; executable RTTI; the pinned image listing).
// Code origin: instantiation of the array template in the merged skyrim_shared/pathfinding/BSNavmesh_11df2c0.h; the element class is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; BSTArray::Add is used as skyrim_shared/pathfinding/BSNavmesh_11df2c0.h defines it
// BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI; declared in skyrim_shared/pathfinding/BSNavmesh_11df2c0.h with BSTArray, whose label is there
// NiPointer: labelled in skyrim/ai/combat/CombatGroup_81f390.h
// BSMultiBoundAABB_52f290: EXE_RTTI; BSMultiBoundAABB, since the caller at 0x52bf56 checks the appended object against that class's runtime type
// BSMultiBoundAABB_52f290::IncRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of the NiRefObject member
#pragma once

#include "../../gamebryo/nimain/BSMultiBoundAABB_fe4f80.h"
#include "../../skyrim/ai/combat/CombatGroup_81f390.h"
#include "../../skyrim_shared/pathfinding/BSNavmesh_11df2c0.h"

// The merged BSMultiBoundAABB lacks IncRefCount, which NiPointer calls to take a reference.
class BSMultiBoundAABB_52f290 : public BSMultiBoundAABB
{
public:
    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));
    }
};
static_assert(offsetof(BSMultiBoundAABB_52f290, _refCount) == 0x08, "BSMultiBoundAABB_52f290::_refCount offset");
