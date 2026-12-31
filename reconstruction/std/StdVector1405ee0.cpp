// Source exposure: mixed (the pinned image listing; the element type and its allocator from unmapped/support/Item1273970.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; one explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0x1405ee0 std::vector<Item1402ee0, HookAllocator1273970<Item1402ee0>>::reserve
// CI hash: 0x1405ee0 ?reserve@?$vector@UItem1402ee0@@V?$HookAllocator1273970@UItem1402ee0@@@@@std@@QEAAX_K@Z
#include "StdVector1405ee0.h"

// Compared is the request for room for a number of elements.
template void std::vector<Item1402ee0, HookAllocator1273970<Item1402ee0>>::reserve(std::size_t);
