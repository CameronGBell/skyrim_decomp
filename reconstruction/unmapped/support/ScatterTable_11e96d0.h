// Source exposure: mixed (CrashLogger layouts; the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/ScatterTable_10147f0.cpp to the scrap heap and entry layout in the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScrapHeap, ScrapHeap::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// BSTScatterTableEntry_11e96d0, ScatterTable_11e96d0, DestroyValue_11e9c10, Key, Value, pNext, unk00, uiSize, uiFree, uiLastFree, pSentinel, pHeap, pTable: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/ScrapHeap_ce01d0.h"

// One slot of the table. A slot is in use while pNext is set.
struct BSTScatterTableEntry_11e96d0
{
    // noexcept: the exception data of the destructor marks it as one that may not throw, and its address map begins only
    // at the later call that frees the slots; without this specifier the map begins here. The callee is an empty function
    // (unmapped/leaves/Leaf11e9c10).
    void DestroyValue_11e9c10(std::uint32_t* a_val) noexcept;  // callee at 0x11e9c10

    std::uint32_t Key;               // 00
    std::uint32_t Value;             // 04
    BSTScatterTableEntry_11e96d0* pNext;  // 08
};
static_assert(sizeof(BSTScatterTableEntry_11e96d0) == 0x10, "BSTScatterTableEntry_11e96d0 size");

// A hash table whose slots come from a scrap heap.
struct ScatterTable_11e96d0
{
    ~ScatterTable_11e96d0();  // compared: 0x11e96d0

    std::uint32_t unk00;                 // 00
    std::uint32_t uiSize;                // 04
    std::uint32_t uiFree;                // 08
    std::uint32_t uiLastFree;            // 0C
    BSTScatterTableEntry_11e96d0* pSentinel;  // 10
    ScrapHeap* pHeap;                    // 18
    BSTScatterTableEntry_11e96d0* pTable;     // 20
};
static_assert(offsetof(ScatterTable_11e96d0, uiSize) == 0x04, "uiSize offset");
static_assert(offsetof(ScatterTable_11e96d0, uiFree) == 0x08, "uiFree offset");
static_assert(offsetof(ScatterTable_11e96d0, uiLastFree) == 0x0C, "uiLastFree offset");
static_assert(offsetof(ScatterTable_11e96d0, pHeap) == 0x18, "pHeap offset");
static_assert(offsetof(ScatterTable_11e96d0, pTable) == 0x20, "pTable offset");
