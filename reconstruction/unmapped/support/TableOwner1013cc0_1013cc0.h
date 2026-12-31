// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TableOwner1013cc0: STANDIN GUESS(low)
// Table1013cc0, unk00, unk01, unk08, unk10, table, unk18, capacity, freeCount, lastFree, sentinel, entries, g_tableSentinel20cfbe0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const std::uint32_t g_tableSentinel20cfbe0;  // data at 0x20cfbe0

// An empty hash table; the end of every chain is marked by the address of a shared word.
struct Table1013cc0
{
    std::uint32_t        unk00;                               // 00
    std::uint32_t        capacity{ 0 };                       // 04
    std::uint32_t        freeCount{ 0 };                      // 08
    std::uint32_t        lastFree{ 0 };                       // 0C
    const std::uint32_t* sentinel{ &g_tableSentinel20cfbe0 };  // 10
    std::uint64_t        unk18;                               // 18
    void*                entries{ nullptr };                  // 20
};
static_assert(offsetof(Table1013cc0, entries) == 0x20, "Table1013cc0::entries offset");

// The unknown owner of the table.
class TableOwner1013cc0
{
public:
    TableOwner1013cc0();  // compared: 0x1013cc0

    std::uint8_t  unk00;        // 00
    std::uint8_t  unk01[0x7];   // 01
    std::uint64_t unk08;        // 08
    std::uint8_t  unk10[0x18];  // 10
    Table1013cc0  table;        // 28
};
static_assert(offsetof(TableOwner1013cc0, table) == 0x28, "TableOwner1013cc0::table offset");
