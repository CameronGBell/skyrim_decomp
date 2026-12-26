// Source exposure: mixed (the pinned image listing; declarations of bscore/BSTScatterTable.h and bscore/BSFixedString.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in bscore/BSTScatterTable.h.
// SPDX-License-Identifier: CC0-1.0
// 0x45b3c0 BSTScatterTable<ScatterTableTraits_45b3c0>::Rehash
// CI hash: 0x45b3c0 ?Rehash@?$BSTScatterTable@UScatterTableTraits_45b3c0@@@@QEAAXXZ
// Labels: ScatterTableTraits_45b3c0.h.
// Adapted bodies: none.
#include "ScatterTableTraits_45b3c0.h"

// Gives the table the array inside it as its block, with all entries free. NOTE: on a table already in use it would free
// every entry before it looks at the old ones, because the block is the same.
template void BSTScatterTable<ScatterTableTraits_45b3c0>::Rehash();
