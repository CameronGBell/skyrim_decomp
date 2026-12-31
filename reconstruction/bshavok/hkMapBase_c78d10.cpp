// Source exposure: mixed (through hkMapBase_b71400.h: sibling bodies from momusdigital/fnv_decomp@2b07cb3e, CrashLogger PDB and 2013 symbol map names, CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: the map template of hkMapBase_b71400.h; this file only asks for one more of its functions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc78d10 hkMapBase::resizeTable
// CI hash: 0xc78d10 ?resizeTable@?$hkMapBase@IUTempTraceTotals@@UIntegerKeyOperations@@@@QEAAXAEAVhkMemoryAllocator@@H@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:804
// hkMapBase: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: resizeTable of the included template; its label and those of the two stand-in classes stand in hkMapBase_c78d10.h.
#include "hkMapBase_c78d10.h"

// The totals of each call stack, by its number.
using TempTraceTotalsMap = hkMapBase<std::uint32_t, TempTraceTotals, IntegerKeyOperations>;

// callee at 0xc78550, compared in hkMapBase_b71400.cpp
template <> int TempTraceTotalsMap::insert(hkMemoryAllocator&, std::uint32_t, TempTraceTotals);

// Moves the totals of all call stacks into a larger table.
template void TempTraceTotalsMap::resizeTable(hkMemoryAllocator&, int);
