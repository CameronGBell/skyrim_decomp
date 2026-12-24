// Source exposure: mixed (the 2013 symbol map; the pinned image listing).
// Code origin: stamped as a twin of 0x4dd310 (unmapped/support/FreeFunction_4dd310), whose function template and types are used here
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0x4dd310 (unmapped/support/FreeFunction_4dd310)
// ForEachConnectedNavmeshWithinRadiusRecursive, FetchConnectedNavmeshinfoFunctor, FetchConnectedNavmeshinfoFunctor::operator(): SYMBOLS(tesv-2013-map)
// FetchConnectedNavmeshinfoFunctor::infos: GUESS(low)
#pragma once

#include "FreeFunction_4dd310.h"

// Collects each navmesh info it is given and stops at one it already holds.
template <class Allocator>
struct FetchConnectedNavmeshinfoFunctor
{
    BSContainer::ForEachResult operator()(const BSNavmeshInfo_4dd310& a_info);  // callee at 0x4ded60 (scrap), 0x4dee10 (heap)

    BSTArray<const BSNavmeshInfo_4dd310*, Allocator>& infos;  // 00
};

// The instance for this functor.
extern template bool ForEachConnectedNavmeshWithinRadiusRecursive(  // compared: 0x4dd710
    const BSNavmeshInfo_4dd310*, const NiPoint3&, const NiPoint3&, FetchConnectedNavmeshinfoFunctor<BSScrapArrayAllocator>&);
