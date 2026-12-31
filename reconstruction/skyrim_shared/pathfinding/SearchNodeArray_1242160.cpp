// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included headers, CommonLibSSE-NG declarations and merged units that draw on them).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1242160 SearchNodeArray_1242160::Add
// Adapted bodies: none
#include "SearchNodeArray_1242160.h"

// Appends a node for a place and the direction of the path there.
std::uint32_t SearchNodeArray_1242160::Add(BSPathingLocation a_location, const NiPoint3& a_tangent)
{
    const std::uint32_t index = AppendIndex(array_reserve::BSTArrayAllocatorFunctor<ScrapStoragebc3680>(*this), capacity, sizeof(BSPathingNode));
    if (index != kNoRoom) {
        Construct(index, a_location, a_tangent);
    }
    return index;
}
