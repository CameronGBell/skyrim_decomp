// Source exposure: mixed (community declarations and 2013 map names, through the included headers; executable RTTI; the pinned image listing).
// Code origin: instantiation of the array template in the merged skyrim_shared/pathfinding/BSNavmesh_11df2c0.h; the element class is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; BSTArray::Add is used as skyrim_shared/pathfinding/BSNavmesh_11df2c0.h defines it
// BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI; declared in skyrim_shared/pathfinding/BSNavmesh_11df2c0.h with BSTArray, whose label is there
// NiPointer: labelled in skyrim/ai/combat/CombatGroup_81f390.h
// BSNavmeshObstacleData_4d3ad0: STANDIN EXE_RTTI; BSNavmeshObstacleData, since the caller at 0x4cf2c0 appends objects built by that class's constructor
// NiRefObject: labelled in skyrim_shared/forms/TESHavokUtilities_404740.h
#pragma once

#include "../../skyrim/ai/combat/CombatGroup_81f390.h"
#include "../../skyrim_shared/forms/TESHavokUtilities_404740.h"
#include "../../skyrim_shared/pathfinding/BSNavmesh_11df2c0.h"

// An obstacle of a navmesh; an append only takes a reference, so its own members are left out. The merged BSNavmeshObstacleData
// headers declare NiPointer or BSTArrayBase again, or have no member that takes a reference, so none can be used with this array.
class BSNavmeshObstacleData_4d3ad0 : public NiRefObject
{
};
static_assert(offsetof(BSNavmeshObstacleData_4d3ad0, refCount) == 0x08, "BSNavmeshObstacleData_4d3ad0::refCount offset");
