// Source exposure: mixed (the pinned image listing; community headers, 2013 symbol map names and permitted sibling game code only through the merged headers bscore/BSScrapArray.h and skyrim_shared/world/TESObjectCELL_2c0c70.h, labelled there).
// Code origin: explicit instantiation of the table walk of the merged header skyrim_shared/world/TESObjectCELL_2c0c70.h for the visitor of CellReferenceTable_995750.h; 0x2cdac0 adds no code: the merged unit already compiles it.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x995750 CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<PlacedObjectCollector>>
// CI hash: 0x995750 ??$ForEachImpl@V?$Shim@VPlacedObjectCollector@@@CellReferenceTable@@@CellReferenceTable@@QEBA?AW4ForEachResult@BSContainer@@AEAV?$Shim@VPlacedObjectCollector@@@0@@Z
// 0x2cdac0 AddReference
// CI hash: 0x2cdac0 ?AddReference@@YAIAEAV?$BSScrapArray@PEAVTESObjectREFR@@@@V?$NiPointer@VTESObjectREFR@@@@@Z
// Adapted bodies: 0x2cdac0 is the inline helper AddReference that the visitor of the table walk calls, the body in the merged skyrim_shared/world/CellReferenceTable_995750.h, unchanged.
#include "CellReferenceTable_995750.h"

// Lists the enabled references that place the wanted object; always walks the whole table.
template BSContainer::ForEachResult CellReferenceTable::ForEachImpl<CellReferenceTable::Shim<PlacedObjectCollector>>(CellReferenceTable::Shim<PlacedObjectCollector>& a_visit) const;
