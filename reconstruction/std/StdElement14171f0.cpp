// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0x14171f0 std::vector<>::reserve
// CI hash: 0x14171f0 ?reserve@?$vector@UStdElement14171f0@@V?$allocator@UStdElement14171f0@@@std@@@std@@QEAAX_K@Z
#include "StdElement14171f0.h"

// Makes room for at least the given number of elements.
template void std::vector<StdElement14171f0>::reserve(std::size_t);
