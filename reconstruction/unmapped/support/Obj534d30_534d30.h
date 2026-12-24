// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original table clear from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj534d30, Obj534d30::Function534d30, Entry534d30, Entry534d30::Function5353d0, key, value, next, List534d30, List534d30::Clear, unk00, count, Table534d30, Table534d30::Clear, capacity, freeCount, freeIndex, unk18, unk20, entries, list, table, a_value: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// One slot of the table; a slot whose next pointer is null is empty.
struct Entry534d30
{
    // Destroys the stored pair; defined elsewhere in the engine.
    void Function5353d0(void* a_value);  // 0x5353d0

    std::uint64_t key;    // 00
    std::uint64_t value;  // 08
    Entry534d30*  next;   // 10
};
static_assert(sizeof(Entry534d30) == 0x18, "Entry534d30 size");

// The list in front of the table; only its count is used here.
struct List534d30
{
    // Forgets the items.
    void Clear() { count = 0; }

    std::uint8_t  unk00[0x10];  // 00
    std::uint64_t count;        // 10
};

// The hash table, with its slot storage.
struct Table534d30
{
    // Destroys every used slot and marks all of them free.
    void Clear()
    {
        if (entries) {
            Entry534d30*  entry = entries;
            std::uint32_t left = capacity;
            while (left != 0) {
                --left;
                if (entry->next) {
                    entry->Function5353d0(&entry->value);
                    entry->next = nullptr;
                }
                ++entry;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        freeIndex = capacity;
    }

    std::uint8_t  unk00[0xC];  // 00
    std::uint32_t capacity;    // 0C
    std::uint32_t freeCount;   // 10
    std::uint32_t freeIndex;   // 14
    std::uint64_t unk18;       // 18
    std::uint64_t unk20;       // 20
    Entry534d30*  entries;     // 28
};

// An object holding a counted list and a hash table that are emptied together.
class Obj534d30
{
public:
    void Function534d30();  // compared: 0x534d30

    List534d30  list;   // 00
    Table534d30 table;  // 18
};
static_assert(offsetof(Obj534d30, table) == 0x18, "Obj534d30::table offset");
