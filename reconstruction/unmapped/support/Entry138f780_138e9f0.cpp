// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the heap building is the standard library's template; element type and order from the included header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x138e9f0 std::_Make_heap_unchecked
// CI hash: 0x138e9f0 ??$_Make_heap_unchecked@PEAUEntry138f780@@UOrder138f780@@@std@@YAXPEAUEntry138f780@@0UOrder138f780@@@Z
// Adapted bodies: none.
#include "Entry138f780_138e9f0.h"

// Puts the entries into heap order.
template void std::_Make_heap_unchecked<Entry138f780*, Order138f780>(Entry138f780*, Entry138f780*, Order138f780);
