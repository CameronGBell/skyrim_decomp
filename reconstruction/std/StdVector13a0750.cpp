// Source exposure: mixed (the pinned image listing; the element type and its allocator from std/StdVector13a0330.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; one explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0x13a0750 std::vector<StdVector13a0330, StdAllocator12dba20<StdVector13a0330>>::reserve
// CI hash: 0x13a0750 ?reserve@?$vector@UStdVector13a0330@@V?$StdAllocator12dba20@UStdVector13a0330@@@@@std@@QEAAX_K@Z
#include "StdVector13a0750.h"

// Compared is the request for room for a number of elements.
template void std::vector<StdVector13a0330, StdAllocator12dba20<StdVector13a0330>>::reserve(std::size_t);
