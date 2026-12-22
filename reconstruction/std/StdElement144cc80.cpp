// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0x144cc80 std::vector<>::reserve
// CI hash: 0x144cc80 ?reserve@?$vector@UStdElement144cc80@@V?$allocator@UStdElement144cc80@@@std@@@std@@QEAAX_K@Z
#include "StdElement144cc80.h"

// Makes room for at least the given number of elements.
template void std::vector<StdElement144cc80>::reserve(std::size_t);
