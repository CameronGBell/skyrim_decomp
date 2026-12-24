// Source exposure: mixed (community declarations and 2013 map names, through the included headers; executable RTTI; the pinned image listing).
// Code origin: instantiation of the array template in the merged skyrim_shared/pathfinding/BSNavmesh_11df2c0.h; the element class is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x52f290 BSTArray<NiPointer<BSMultiBoundAABB_52f290>, BSTArrayHeapAllocator>::Add
// CI hash: 0x52f290 ?Add@?$BSTArray@V?$NiPointer@VBSMultiBoundAABB_52f290@@@@VBSTArrayHeapAllocator@@@@QEAAIAEBV?$NiPointer@VBSMultiBoundAABB_52f290@@@@@Z
// Adapted bodies: none; BSTArray::Add is used as skyrim_shared/pathfinding/BSNavmesh_11df2c0.h defines it
#include "BSMultiBoundAABB_52f290.h"

// Appends a counted bounding box to an array, such as a water object's bounds, and returns its index, or 0xFFFFFFFF when the array cannot grow.
template std::uint32_t BSTArray<NiPointer<BSMultiBoundAABB_52f290>, BSTArrayHeapAllocator>::Add(
    const NiPointer<BSMultiBoundAABB_52f290>& a_item);
