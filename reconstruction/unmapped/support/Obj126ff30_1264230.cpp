// Source exposure: mixed (type names in the pinned image; the pinned image listing; unmapped/support/FreeFunction_126ff30.h, unmapped/support/GrowthAllocator.h).
// Code origin: adapted from unmapped/support/Element1459d00_1457d80.cpp (CC0-1.0); the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// 0x1264230 std::vector<Obj126ff30, GrowthAllocator<Obj126ff30>>::_Assign_range<const Obj126ff30*>
// CI hash: 0x1264230 ??$_Assign_range@PEBUObj126ff30@@@?$vector@UObj126ff30@@V?$GrowthAllocator@UObj126ff30@@@@@std@@AEAAXPEBUObj126ff30@@0Uforward_iterator_tag@1@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: std::vector<Obj126ff30>::_Assign_range from unmapped/support/Element1459d00_1457d80.cpp
#include "Obj126ff30_1264230.h"

// Replaces the contents with copies of the items from the first up to the last: gets a new block when the old one is too small.
template void std::vector<Obj126ff30, GrowthAllocator<Obj126ff30>>::_Assign_range<const Obj126ff30*>(const Obj126ff30*, const Obj126ff30*, std::forward_iterator_tag);
