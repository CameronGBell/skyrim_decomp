// Source exposure: mixed (community headers, symbol-table names, sibling game-code names and run-time type information through the included headers; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, with the names of the merged ExteriorCellLoader_2a1aa0.h; the clearing is ClearEach of unmapped/support/ScatterTable_1f7340.h, which follows the merged unmapped/support/FreeFunction_66c880.cpp
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the destructor, through ClearEach, from the merged unmapped/support/FreeFunction_66c880 (CC0-1.0)
// ExteriorCellScatterTable: SYMBOLS(tesv-2013-map) STANDIN; declared again because the merged ExteriorCellLoader_2a1aa0.h only declares Function2a2d60, whose empty body is needed here
// ExteriorCellEntry, ExteriorCellScatterTraits, EntryCallback2a2c10, function, Function2a2d60, a_entry, a_value, pSentinel, pTable, unk18: GUESS(low) STANDIN; as in ExteriorCellLoader_2a1aa0.h, declared again for the same reason
// EntryType, Key, Value, pNext: SYMBOLS(tesv-2013-map) STANDIN; as in ExteriorCellLoader_2a1aa0.h
// NiPointer, CellLoaderTask: from the included CellLoaderTask_2a12e0.h, labelled there; BSTScatterTableKernel, ClearEach: from the included unmapped/support/ScatterTable_1f7340.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/ScatterTable_1f7340.h"
#include "CellLoaderTask_2a12e0.h"

// An entry of the table: in use while pNext is set.
struct ExteriorCellEntry
{
    std::uint32_t             Key;    // 00
    NiPointer<CellLoaderTask> Value;  // 08
    ExteriorCellEntry*        pNext;  // 10
};
static_assert(sizeof(ExteriorCellEntry) == 0x18, "ExteriorCellEntry size");

// The entry type for the kernel.
struct ExteriorCellScatterTraits
{
    typedef ExteriorCellEntry EntryType;
};

// A callback for the used entries that the table gives up. Its function is empty but is called for each of them. guess: that
// the clearing got it as an object holding the function, and not as the plain function, is not proven.
struct EntryCallback2a2c10
{
    void operator()(ExteriorCellEntry* a_entry, NiPointer<CellLoaderTask>* a_value) const { function(a_entry, a_value); }

    void (*function)(ExteriorCellEntry* a_entry, NiPointer<CellLoaderTask>* a_value);  // 00
};

// The table of the exterior cells that wait for their load task.
class ExteriorCellScatterTable : public BSTScatterTableKernel<ExteriorCellScatterTraits>
{
public:
    ~ExteriorCellScatterTable();  // compared: 0x2a2c10

    // Called for an entry before its value goes away; it has nothing to do, as in the merged unmapped/leaves/Leaf2a2d60.cpp.
    static void Function2a2d60(ExteriorCellEntry* a_entry, NiPointer<CellLoaderTask>* a_value) {}  // callee at 0x2a2d60

    ExteriorCellEntry* pSentinel;  // 10
    std::uint64_t      unk18;      // 18
    ExteriorCellEntry* pTable;     // 20
};
static_assert(offsetof(ExteriorCellScatterTable, pTable) == 0x20, "ExteriorCellScatterTable::pTable offset");
static_assert(sizeof(ExteriorCellScatterTable) == 0x28, "ExteriorCellScatterTable size");
