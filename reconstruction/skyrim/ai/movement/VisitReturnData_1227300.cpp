// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; the Fallout 3 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1227300 VisitReturnData<MovementVector,BSScrapArrayAllocator>::Next
// CI hash: 0x1227300 ?Next@?$VisitReturnData@UMovementVector@@VBSScrapArrayAllocator@@@@UEAA_NAEAU?$KeyedValue1227300@UMovementVector@@@@@Z
// 0x1227360 VisitReturnData<NiPoint3,BSScrapArrayAllocator>::Next
// CI hash: 0x1227360 ?Next@?$VisitReturnData@UNiPoint3@@VBSScrapArrayAllocator@@@@UEAA_NAEAU?$KeyedValue1227300@UNiPoint3@@@@@Z
// Adapted bodies: none
#include "VisitReturnData_1227300.h"

// Steps to the next item and copies its movement vector.
template bool VisitReturnData<MovementVector, BSScrapArrayAllocator>::Next(KeyedValue1227300<MovementVector>&);

// Steps to the next item and copies its point.
template bool VisitReturnData<NiPoint3, BSScrapArrayAllocator>::Next(KeyedValue1227300<NiPoint3>&);
