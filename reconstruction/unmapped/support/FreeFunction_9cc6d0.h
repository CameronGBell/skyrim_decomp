// Source exposure: mixed (the pinned image listing; this project's unmapped/support/FreeFunction_14ccc00.cpp and its header).
// Code origin: adapted from unmapped/support/FreeFunction_14ccc00.cpp; offsets and the release from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function9cc6d0, EmptyEntry, a_next, a_item, Item_9cc6d0, ItemData_9cc6d0, ItemPtr_9cc6d0, Entry_9cc6d0, ScatterTable_9cc6d0, HashKey_ce2570: GUESS(low)
// unk00, refCount00, unk04, unk08, data10, ptr00, key00, value08, next10, capacity0C, freeCount10, unk14, sentinel18, unk20, entries28, a_outHash, a_key, a_self: GUESS(low)
// hash, removed, entries, entry, prev, nextSlot, next: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

// The part of a counted object that has its own destructor.
struct ItemData_9cc6d0
{
    ~ItemData_9cc6d0();  // callee at 0x9cae60

    std::uint8_t unk00[0x28];  // 00
};

struct Item_9cc6d0
{
    long            refCount00;  // 00
    std::uint32_t   unk04;       // 04
    std::uint64_t   unk08;       // 08
    ItemData_9cc6d0 data10;      // 10
};
static_assert(sizeof(Item_9cc6d0) == 0x38, "Item_9cc6d0 size");

struct ItemPtr_9cc6d0
{
    Item_9cc6d0* ptr00;  // 00
};
static_assert(sizeof(ItemPtr_9cc6d0) == 0x8, "ItemPtr_9cc6d0 size");

struct Entry_9cc6d0
{
    std::uint32_t   key00;    // 00
    std::uint32_t   unk04;    // 04
    ItemPtr_9cc6d0 value08;  // 08
    Entry_9cc6d0*  next10;   // 10
};
static_assert(offsetof(Entry_9cc6d0, value08) == 0x08, "Entry_9cc6d0::value08 offset");
static_assert(offsetof(Entry_9cc6d0, next10) == 0x10, "Entry_9cc6d0::next10 offset");
static_assert(sizeof(Entry_9cc6d0) == 0x18, "Entry_9cc6d0 size");

// Empties an entry. Its link is cleared first, so that the entry counts as free while the destructor of its item runs.
inline void EmptyEntry(Entry_9cc6d0*& a_next, Item_9cc6d0* a_item)
{
    a_next = nullptr;
    if (a_item) {
        // Atomically decrement the intrusive reference count and destroy on the final release.
        if (_InterlockedDecrement(&a_item->refCount00) == 0) {
            delete a_item;
        }
    }
}

struct ScatterTable_9cc6d0
{
    std::uint8_t   unk00[0x0C];  // 00
    std::uint32_t  capacity0C;   // 0C
    std::uint32_t  freeCount10;  // 10
    std::uint32_t  unk14;        // 14
    Entry_9cc6d0* sentinel18;   // 18
    std::uint64_t  unk20;        // 20
    Entry_9cc6d0* entries28;    // 28
};
static_assert(offsetof(ScatterTable_9cc6d0, capacity0C) == 0x0C, "ScatterTable_9cc6d0::capacity0C offset");
static_assert(offsetof(ScatterTable_9cc6d0, freeCount10) == 0x10, "ScatterTable_9cc6d0::freeCount10 offset");
static_assert(offsetof(ScatterTable_9cc6d0, sentinel18) == 0x18, "ScatterTable_9cc6d0::sentinel18 offset");
static_assert(offsetof(ScatterTable_9cc6d0, entries28) == 0x28, "ScatterTable_9cc6d0::entries28 offset");

void HashKey_ce2570(std::uint32_t& a_outHash, std::uint32_t a_key);

bool Function9cc6d0(ScatterTable_9cc6d0* a_self, const std::uint32_t& a_key);
