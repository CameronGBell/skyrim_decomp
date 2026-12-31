// Source exposure: mixed (compared functions from the pinned image; through ScatterTableTraits_1589f40.h, BSTScatterTable.h and bssystem/ID_bea4f0.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the shared template in reconstruction/bscore/BSTScatterTable.h and checked against the pinned image listing.
// Adapted bodies: GrowScatterTable from BSTScatterTable<Traits>::Rehash in reconstruction/bscore/BSTScatterTable.h
// 0x158a210 GrowScatterTable<ScatterTableTraits_1589f40>
// 0x63dc90 GrowScatterTable<ScatterTableTraits_63dc90>
// CI hash: 0x158a210 ??$GrowScatterTable@UScatterTableTraits_1589f40@@@@YAXAEAV?$BSTScatterTable@UScatterTableTraits_1589f40@@@@@Z
// CI hash: 0x63dc90 ??$GrowScatterTable@UScatterTableTraits_63dc90@@@@YAXAEAV?$BSTScatterTable@UScatterTableTraits_63dc90@@@@@Z
#include "ScatterTableTraits_63dc90.h"

// Called when an entry is added to a full table.
template void GrowScatterTable(BSTScatterTable<ScatterTableTraits_1589f40>& arTable);
template void GrowScatterTable(BSTScatterTable<ScatterTableTraits_63dc90>& arTable);
