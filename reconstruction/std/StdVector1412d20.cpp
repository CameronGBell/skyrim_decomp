// Source exposure: mixed (the pinned image listing; the element type and its allocator from unmapped/support/HookAllocator139b460.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; one explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0x1412d20 std::vector<Item1411ff0, HookAllocator139b460<Item1411ff0>>::reserve
// CI hash: 0x1412d20 ?reserve@?$vector@UItem1411ff0@@V?$HookAllocator139b460@UItem1411ff0@@@@@std@@QEAAX_K@Z
#include "StdVector1412d20.h"

// Compared is the request for room for a number of elements.
template void std::vector<Item1411ff0, HookAllocator139b460<Item1411ff0>>::reserve(std::size_t);
