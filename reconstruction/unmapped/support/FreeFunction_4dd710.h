// Source exposure: mixed (the 2013 symbol map, the pinned image, community declarations and CrashLogger names through FreeFunction_4dd310.h).
// Code origin: stamped as a twin of 0x4dd310 (unmapped/support/FreeFunction_4dd310), whose function template and types are used here
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x4dd310 (unmapped/support/FreeFunction_4dd310)
// ForEachConnectedNavmeshWithinRadiusRecursive, FetchConnectedNavmeshinfoFunctor, FetchConnectedNavmeshinfoFunctor::operator(): SYMBOLS(tesv-2013-map)
// FetchConnectedNavmeshinfoFunctor::infos, a_info, Allocator: GUESS(low)
// BSContainer, ForEachResult, BSNavmeshInfo_4dd310, BSTArray, BSTArrayHeapAllocator, BSScrapArrayAllocator: from FreeFunction_4dd310.h, labelled there
#pragma once

#include "FreeFunction_4dd310.h"

// Collects each navmesh info it is given and stops at one it already holds.
template <class Allocator>
struct FetchConnectedNavmeshinfoFunctor
{
    BSContainer::ForEachResult operator()(const BSNavmeshInfo_4dd310& a_info);  // callee at 0x4ded60 (scrap)

    BSTArray<const BSNavmeshInfo_4dd310*, Allocator>& infos;  // 00
};

// Collects connected navmesh information in the heap array.
template <>
BSContainer::ForEachResult FetchConnectedNavmeshinfoFunctor<BSTArrayHeapAllocator>::operator()(const BSNavmeshInfo_4dd310& a_info);  // compared: 0x4dee10

// noinline: 0x4dd710 is called out of line in the image
extern template bool ForEachConnectedNavmeshWithinRadiusRecursive(  // compared: 0x4dd710
    const BSNavmeshInfo_4dd310*, const NiPoint3&, const NiPoint3&, FetchConnectedNavmeshinfoFunctor<BSScrapArrayAllocator>&);
