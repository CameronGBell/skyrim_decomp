// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; declarations of bscore/BSTScatterTable.h and unmapped/support/ScatterTableTraits_63c000.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in bscore/BSTScatterTable.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// BSTScatterTable, Rehash: SYMBOLS(tesv-2013-map); from bscore/BSTScatterTable.h, labelled there
// ScatterTableTraits_63c000: from unmapped/support/ScatterTableTraits_63c000.h, labelled there
#pragma once

#include "ScatterTableTraits_63c000.h"

// Grows the table and puts its entries into the new block.
extern template void BSTScatterTable<ScatterTableTraits_63c000>::Rehash();  // compared: 0x63da50
