// Source exposure: mixed (the pinned image listing; declarations of bscore/BSTScatterTable.h and bscore/BSFixedString.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in bscore/BSTScatterTable.h.
// SPDX-License-Identifier: CC0-1.0
// 0x7d7860 BSTScatterTable<ScatterTableTraits_7d7860>::Rehash
// CI hash: 0x7d7860 ?Rehash@?$BSTScatterTable@UScatterTableTraits_7d7860@@@@QEAAXXZ
// Labels: ScatterTableTraits_7d7860.h.
// Adapted bodies: none.
#include "ScatterTableTraits_7d7860.h"

// Gives the table the array inside it as its block, with all entries free. NOTE: on a table already in use it would free
// every entry before it looks at the old ones, because the block is the same.
template void BSTScatterTable<ScatterTableTraits_7d7860>::Rehash();
