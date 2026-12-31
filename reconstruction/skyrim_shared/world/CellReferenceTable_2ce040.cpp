// Source exposure: mixed (the pinned image listing; the sources of the included headers bscore/BSScrapArray.h and skyrim_shared/world/TESObjectCELL_2c0c70.h, community headers and sibling game code among them, labelled there).
// Code origin: explicit instantiations of the table walk of the merged header skyrim_shared/world/TESObjectCELL_2c0c70.h for the visitor of CellReferenceTable_2ce040.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2ce040 CellReferenceTable::ForEachImpl
// 0x2ce1f0 CellReferenceTable::ForEachImpl
// CI hash: 0x2ce040 ??$ForEachImpl@V?$Shim@V?$MapMarkerCollector@V?$BSTArray@VObjectRefHandle@@@@@@@CellReferenceTable@@@CellReferenceTable@@QEBA?AW4ForEachResult@BSContainer@@AEAV?$Shim@V?$MapMarkerCollector@V?$BSTArray@VObjectRefHandle@@@@@@@0@@Z
// CI hash: 0x2ce1f0 ??$ForEachImpl@V?$Shim@V?$MapMarkerCollector@V?$BSScrapArray@VObjectRefHandle@@@@@@@CellReferenceTable@@@CellReferenceTable@@QEBA?AW4ForEachResult@BSContainer@@AEAV?$Shim@V?$MapMarkerCollector@V?$BSScrapArray@VObjectRefHandle@@@@@@@0@@Z
#include "CellReferenceTable_2ce040.h"

// Collects the handles of the map markers among the references of a cell: first into a heap array, then into a scratch array.
template BSContainer::ForEachResult CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<MapMarkerCollector<BSTArray<ObjectRefHandle>>>>(CellReferenceTable::Shim<MapMarkerCollector<BSTArray<ObjectRefHandle>>>& a_visit) const;
template BSContainer::ForEachResult CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<MapMarkerCollector<BSScrapArray<ObjectRefHandle>>>>(CellReferenceTable::Shim<MapMarkerCollector<BSScrapArray<ObjectRefHandle>>>& a_visit) const;
