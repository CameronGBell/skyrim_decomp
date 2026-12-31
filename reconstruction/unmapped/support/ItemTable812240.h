// Source exposure: mixed (the pinned image listing and its run-time type information; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; helper bodies as named below follow merged units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ItemTable812240, Ask, ItemData812240, TableItem812240, Ask8116f0, ItemMap812240, ItemEntry812240, Find, HashKeyce2570, items, lock, key, values, capacity, sentinel, entries, unk*, a_*, local names: GUESS(low) STANDIN
// BSTArray: from bscore/BSTArray_ce0980.h, labelled there
// BSReadWriteLock, BSReadLockGuard: from bscore/BSReadWriteLock.h, labelled there
// Adapted bodies: ItemMap812240::Find and Ask follow the merged unmapped/support/FreeFunction_8127e0.h and skyrim/ai/combat/CombatTargetMap_85be50.cpp.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_ce0980.h"

// What an item is made for.
struct ItemData812240
{
    std::uint64_t unk00[4];  // 00
    std::uint32_t key;       // 20
};
static_assert(offsetof(ItemData812240, key) == 0x20, "ItemData812240::key offset");

class TableItem812240
{
public:
    explicit TableItem812240(const ItemData812240* a_data);  // callee at 0x811630

    bool Ask8116f0(void* a_first, void* a_second) const;  // callee at 0x8116f0

    std::uint64_t           unk00[11];  // 00
    BSTArray<std::uint32_t> values;     // 58
};
static_assert(offsetof(TableItem812240, values) == 0x58, "TableItem812240::values offset");
static_assert(sizeof(TableItem812240) == 0x70, "TableItem812240 size");

void HashKeyce2570(std::uint32_t* a_hashOut, std::uint32_t a_key);  // callee at 0xce2570

// One slot of the map. A free slot has no next entry.
struct ItemEntry812240
{
    std::uint32_t    key;    // 00
    TableItem812240* value;  // 08
    ItemEntry812240* next;   // 10
};
static_assert(sizeof(ItemEntry812240) == 0x18, "ItemEntry812240 size");

// A map from keys to items. The last entry of a chain points to the sentinel.
struct ItemMap812240
{
    // Copies out the item of a key; tells whether there is one.
    bool Find(const std::uint32_t& a_key, TableItem812240*& a_value) const
    {
        std::uint32_t hash;
        HashKeyce2570(&hash, a_key);
        if (entries) {
            const ItemEntry812240* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    std::uint32_t    unk00;      // 00
    std::uint32_t    capacity;   // 04
    std::uint64_t    unk08;      // 08
    ItemEntry812240* sentinel;   // 10
    std::uint64_t    unk18;      // 18
    ItemEntry812240* entries;    // 20
};
static_assert(sizeof(ItemMap812240) == 0x28, "ItemMap812240 size");

class ItemTable812240
{
public:
    bool Ask(const ItemData812240* a_data, void* a_first, void* a_second) const;  // compared: 0x812240

    std::uint64_t           unk00;  // 00
    ItemMap812240           items;  // 08
    mutable BSReadWriteLock lock;   // 30
};
static_assert(offsetof(ItemTable812240, lock) == 0x30, "ItemTable812240::lock offset");
