// Source exposure: mixed (community headers; CrashLogger PDB names; the 2013 symbol map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4dd310 ForEachConnectedNavmeshWithinRadiusRecursive<FetchConnectedNavmeshPtrFunctor<BSScrapArrayAllocator>>
// CI hash: 0x4dd310 ??$ForEachConnectedNavmeshWithinRadiusRecursive@U?$FetchConnectedNavmeshPtrFunctor@VBSScrapArrayAllocator@@@@@@YA_NPEBVBSNavmeshInfo_4dd310@@AEBUNiPoint3@@1AEAU?$FetchConnectedNavmeshPtrFunctor@VBSScrapArrayAllocator@@@@@Z
// Adapted bodies: none
// ForEachConnectedNavmeshWithinRadiusRecursive, FetchConnectedNavmeshPtrFunctor: SYMBOLS(tesv-2013-map)
#include "FreeFunction_4dd310.h"

// Visits a navmesh and all navmeshes connected to it inside a box, collecting the loaded navmeshes in a scratch array.
template bool ForEachConnectedNavmeshWithinRadiusRecursive(  // 0x4dd310
    const BSNavmeshInfo_4dd310*, const NiPoint3&, const NiPoint3&, FetchConnectedNavmeshPtrFunctor<BSScrapArrayAllocator>&);
