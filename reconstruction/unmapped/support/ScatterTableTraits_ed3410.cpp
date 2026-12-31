// Source exposure: mixed (the pinned image listing; declarations of bscore/BSTScatterTable.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in bscore/BSTScatterTable.h.
// SPDX-License-Identifier: CC0-1.0
// 0xed3410 BSTScatterTable<ScatterTableTraits_ed3410>::Rehash
// CI hash: 0xed3410 ?Rehash@?$BSTScatterTable@UScatterTableTraits_ed3410@@@@QEAAXXZ
// BSTScatterTable, Rehash: from bscore/BSTScatterTable.h, labelled there
// Adapted bodies: none
#include "ScatterTableTraits_ed3410.h"

// Gives the table the array inside it as its block, with all entries free.
// BUG: on a table already in use the original doubles the size but gets the same array again. It marks every entry in it as
// free, so what the table held is lost, and goes on marking as many entries again behind the end of the array.
template void BSTScatterTable<ScatterTableTraits_ed3410>::Rehash();
