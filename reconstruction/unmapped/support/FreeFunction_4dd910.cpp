// Source exposure: mixed (the 2013 symbol map; the pinned image listing).
// Code origin: stamped as a twin of 0x4dd310 (unmapped/support/FreeFunction_4dd310), whose function template is instantiated here for another functor
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4dd910 ForEachConnectedNavmeshWithinRadiusRecursive<FetchConnectedNavmeshinfoFunctor<BSTArrayHeapAllocator>>
// CI hash: 0x4dd910 ??$ForEachConnectedNavmeshWithinRadiusRecursive@U?$FetchConnectedNavmeshinfoFunctor@VBSTArrayHeapAllocator@@@@@@YA_NPEBVBSNavmeshInfo_4dd310@@AEBUNiPoint3@@1AEAU?$FetchConnectedNavmeshinfoFunctor@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: the compared body, from its twin 0x4dd310 (unmapped/support/FreeFunction_4dd310)
// ForEachConnectedNavmeshWithinRadiusRecursive, FetchConnectedNavmeshinfoFunctor: SYMBOLS(tesv-2013-map)
#include "FreeFunction_4dd910.h"

// Visits a navmesh and all navmeshes connected to it inside a box, collecting their info entries in a heap array.
template bool ForEachConnectedNavmeshWithinRadiusRecursive(  // 0x4dd910
    const BSNavmeshInfo_4dd310*, const NiPoint3&, const NiPoint3&, FetchConnectedNavmeshinfoFunctor<BSTArrayHeapAllocator>&);
