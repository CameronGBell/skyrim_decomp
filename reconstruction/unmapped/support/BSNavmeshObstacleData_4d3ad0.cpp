// Source exposure: mixed (community declarations and 2013 map names, through the included headers; executable RTTI; the pinned image listing).
// Code origin: instantiation of the array template in the merged skyrim_shared/pathfinding/BSNavmesh_11df2c0.h; the element class is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4d3ad0 BSTArray<NiPointer<BSNavmeshObstacleData_4d3ad0>, BSTArrayHeapAllocator>::Add
// CI hash: 0x4d3ad0 ?Add@?$BSTArray@V?$NiPointer@VBSNavmeshObstacleData_4d3ad0@@@@VBSTArrayHeapAllocator@@@@QEAAIAEBV?$NiPointer@VBSNavmeshObstacleData_4d3ad0@@@@@Z
// Adapted bodies: none; BSTArray::Add is used as skyrim_shared/pathfinding/BSNavmesh_11df2c0.h defines it
#include "BSNavmeshObstacleData_4d3ad0.h"

// Appends a counted navmesh obstacle to an array and returns its index, or 0xFFFFFFFF when the array cannot grow.
template std::uint32_t BSTArray<NiPointer<BSNavmeshObstacleData_4d3ad0>, BSTArrayHeapAllocator>::Add(
    const NiPointer<BSNavmeshObstacleData_4d3ad0>& a_item);
