// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function14ccc00, Item_14ccc00, ItemPtr_14ccc00, Entry_14ccc00, ScatterTable_14ccc00, HashKey_ce2570: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_14ccc00
{
    ~Item_14ccc00();

    long         refCount00;   // 00
    std::uint8_t unk04[0x9C];  // 04
};
static_assert(sizeof(Item_14ccc00) == 0xA0, "Item_14ccc00 size");

struct ItemPtr_14ccc00
{
    Item_14ccc00* ptr00;  // 00
};
static_assert(sizeof(ItemPtr_14ccc00) == 0x8, "ItemPtr_14ccc00 size");

struct Entry_14ccc00
{
    std::uint32_t   key00;    // 00
    std::uint32_t   unk04;    // 04
    ItemPtr_14ccc00 value08;  // 08
    Entry_14ccc00*  next10;   // 10
};
static_assert(offsetof(Entry_14ccc00, value08) == 0x08, "Entry_14ccc00::value08 offset");
static_assert(offsetof(Entry_14ccc00, next10) == 0x10, "Entry_14ccc00::next10 offset");
static_assert(sizeof(Entry_14ccc00) == 0x18, "Entry_14ccc00 size");

struct ScatterTable_14ccc00
{
    std::uint8_t   unk00[0x0C];  // 00
    std::uint32_t  capacity0C;   // 0C
    std::uint32_t  freeCount10;  // 10
    std::uint32_t  unk14;        // 14
    Entry_14ccc00* sentinel18;   // 18
    std::uint64_t  unk20;        // 20
    Entry_14ccc00* entries28;    // 28
};
static_assert(offsetof(ScatterTable_14ccc00, capacity0C) == 0x0C, "ScatterTable_14ccc00::capacity0C offset");
static_assert(offsetof(ScatterTable_14ccc00, freeCount10) == 0x10, "ScatterTable_14ccc00::freeCount10 offset");
static_assert(offsetof(ScatterTable_14ccc00, sentinel18) == 0x18, "ScatterTable_14ccc00::sentinel18 offset");
static_assert(offsetof(ScatterTable_14ccc00, entries28) == 0x28, "ScatterTable_14ccc00::entries28 offset");

void HashKey_ce2570(std::uint32_t& a_outHash, std::uint32_t a_key);

bool Function14ccc00(ScatterTable_14ccc00* a_self, const std::uint32_t& a_key);
