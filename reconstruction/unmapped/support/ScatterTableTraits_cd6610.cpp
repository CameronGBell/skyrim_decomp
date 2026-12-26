// Source exposure: mixed (the pinned image listing; declarations of bscore/BSTScatterTable.h and bscore/BSFixedString.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in bscore/BSTScatterTable.h.
// SPDX-License-Identifier: CC0-1.0
// 0xcd6610 BSTScatterTable<ScatterTableTraits_cd6610>::Rehash
// CI hash: 0xcd6610 ?Rehash@?$BSTScatterTable@UScatterTableTraits_cd6610@@@@QEAAXXZ
// Labels: ScatterTableTraits_cd6610.h.
// Adapted bodies: none.
#include "ScatterTableTraits_cd6610.h"

// Gives the table the array inside it as its block, with all entries free. NOTE: on a table already in use it would free
// every entry before it looks at the old ones, because the block is the same.
template void BSTScatterTable<ScatterTableTraits_cd6610>::Rehash();
