// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; declarations of bscore/BSTScatterTable.h and unmapped/support/ScatterTableTraits_63c000.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in bscore/BSTScatterTable.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x63da50 BSTScatterTable<ScatterTableTraits_63c000>::Rehash
// CI hash: 0x63da50 ?Rehash@?$BSTScatterTable@UScatterTableTraits_63c000@@@@QEAAXXZ
#include "ScatterTableTraits_63c000_63da50.h"

// Grows the table and puts its entries into the new block.
template void BSTScatterTable<ScatterTableTraits_63c000>::Rehash();
