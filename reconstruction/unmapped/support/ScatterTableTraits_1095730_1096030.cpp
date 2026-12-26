// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; declarations of bscore/BSTScatterTable.h and unmapped/support/ScatterTableTraits_1095730.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in bscore/BSTScatterTable.h.
// SPDX-License-Identifier: CC0-1.0
// 0x1096030 BSTScatterTable<ScatterTableTraits_1095730>::Rehash
// CI hash: 0x1096030 ?Rehash@?$BSTScatterTable@UScatterTableTraits_1095730@@@@QEAAXXZ
// Labels: ScatterTableTraits_1095730_1096030.h.
// Adapted bodies: none.
#include "ScatterTableTraits_1095730_1096030.h"

// Gives the table the array inside it as its block, with all entries free. NOTE: on a table already in use it would free
// every entry before it looks at the old ones, because the block is the same.
template void BSTScatterTable<ScatterTableTraits_1095730>::Rehash();
