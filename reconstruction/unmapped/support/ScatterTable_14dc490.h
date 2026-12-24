// Source exposure: mixed (CrashLogger layouts; the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/ScatterTable_10147f0.cpp to the scrap heap and entry layout in the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScrapHeap, ScrapHeap::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// BSTScatterTableEntry_14dc490, ScatterTable_14dc490, DestroyValue_14dcc30, Key, Value, pNext, unk00, uiSize, uiFree, uiLastFree, pSentinel, pHeap, pTable: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/ScrapHeap_ce01d0.h"

// One slot of the table. A slot is in use while pNext is set.
struct BSTScatterTableEntry_14dc490
{
    // noexcept: the callee is an empty function (unmapped/leaves/Leaf14dcc30), so it cannot throw, and the target's
    // exception data has no state for this call.
    void DestroyValue_14dcc30(std::uint32_t* a_val) noexcept;  // callee at 0x14dcc30, declared only

    std::uint32_t Key;               // 00
    std::uint32_t Value;             // 04
    BSTScatterTableEntry_14dc490* pNext;  // 08
};
static_assert(sizeof(BSTScatterTableEntry_14dc490) == 0x10, "BSTScatterTableEntry_14dc490 size");

// A hash table whose slots come from a scrap heap.
struct ScatterTable_14dc490
{
    ~ScatterTable_14dc490();  // compared: 0x14dc490

    std::uint32_t unk00;                 // 00
    std::uint32_t uiSize;                // 04
    std::uint32_t uiFree;                // 08
    std::uint32_t uiLastFree;            // 0C
    BSTScatterTableEntry_14dc490* pSentinel;  // 10
    ScrapHeap* pHeap;                    // 18
    BSTScatterTableEntry_14dc490* pTable;     // 20
};
static_assert(offsetof(ScatterTable_14dc490, uiSize) == 0x04, "uiSize offset");
static_assert(offsetof(ScatterTable_14dc490, uiFree) == 0x08, "uiFree offset");
static_assert(offsetof(ScatterTable_14dc490, uiLastFree) == 0x0C, "uiLastFree offset");
static_assert(offsetof(ScatterTable_14dc490, pHeap) == 0x18, "pHeap offset");
static_assert(offsetof(ScatterTable_14dc490, pTable) == 0x20, "pTable offset");
