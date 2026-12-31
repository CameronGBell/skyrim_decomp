// Source exposure: mixed (pinned image listing; the counted base through the included NiPointer.h).
// Code origin: adapted from the merged twin 0x42a910 (unmapped/support/FreeFunction_42a910) and written from the pinned image listing.
// Adapted bodies: RefObj, Item, Entry, the table, ClearEach and ClearItems follow unmapped/support/FreeFunction_42a910; NiRefObject::DecRefCount through the included header.
// SPDX-License-Identifier: CC0-1.0
// RefObj_fca5c0, Item_fca5c0, Entry_fca5c0, Traits_fca5c0, Traits_fd7110, ItemTable_fca5c0, Owner_fca5c0, Owner_fd7110: GUESS(low)
// NoOpFunctor, Free, unk00, unk08, unk18, bits10, ref20, held28, item, next, capacity, freeCount, freeIdx, entries, items: GUESS(low)
// a_item, a_key, a_memory, Release, observed, expected, desired, ClearEach, a_functor, a_freeMemory, entry, count, ClearItems: GUESS(low)
// DecRefCount, NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "gamebryo/nimain/NiPointer.h"

class RefObj_fca5c0
{
public:
    virtual ~RefObj_fca5c0();  // +0x00

    // Drops one reference and deletes the object when it was the last.
    void Release()
    {
        long observed = bits10;
        long expected;
        long desired;
        do {
            expected = observed;
            desired = expected - 0x1000;
            // Preserve low tag bits while atomically decrementing the shared reference count.
            observed = _InterlockedCompareExchange(&bits10, desired, expected);
        } while (observed != expected);
        if ((static_cast<std::uint32_t>(desired) & 0xFFFFF000u) == 0u) {
            delete this;
        }
    }

    std::uint64_t unk08;   // 08
    // volatile: updated atomically via compare-exchange
    volatile long bits10;  // 10
};
static_assert(offsetof(RefObj_fca5c0, bits10) == 0x10, "RefObj_fca5c0::bits10 offset");

struct Item_fca5c0
{
    // Releases what the item holds.
    ~Item_fca5c0()
    {
        if (held28) {
            held28->DecRefCount();
        }
        if (ref20) {
            ref20->Release();
        }
    }

    std::uint64_t  unk00[4];  // 00..1F
    RefObj_fca5c0* ref20;     // 20
    NiRefObject*   held28;    // 28
};
static_assert(offsetof(Item_fca5c0, ref20) == 0x20, "Item_fca5c0::ref20 offset");
static_assert(offsetof(Item_fca5c0, held28) == 0x28, "Item_fca5c0::held28 offset");
static_assert(sizeof(Item_fca5c0) == 0x30, "Item_fca5c0 size");

struct Entry_fca5c0
{
    Item_fca5c0*  item;  // 00
    Entry_fca5c0* next;  // 08
};
static_assert(sizeof(Entry_fca5c0) == 0x10, "Entry_fca5c0 size");

// What differs between the two tables.
struct Traits_fca5c0
{
    // guess: is shown each item of a table that is destroyed, and does nothing with it.
    static void NoOpFunctor(Item_fca5c0* a_item, Item_fca5c0* const& a_key);  // callee at 0xfcb460
    static void Free(void* a_memory);                                        // callee at 0xfcae50
};

struct Traits_fd7110
{
    // guess: is shown each item of a table that is destroyed, and does nothing with it.
    static void NoOpFunctor(Item_fca5c0* a_item, Item_fca5c0* const& a_key);  // callee at 0xfd8650
    static void Free(void* a_memory);                                        // callee at 0xfd7d40
};

// A table of item pointers: a capacity, a count and an index of free entries, and one block of entries. The items
// belong to whoever holds the table.
template <class Traits>
struct ItemTable_fca5c0
{
    // Empties the table and gives its storage back. It deletes no item.
    ~ItemTable_fca5c0()
    {
        ClearEach([](Item_fca5c0* a_item) { Traits::NoOpFunctor(a_item, a_item); }, true);
    }

    // Deletes every item and leaves the table empty.
    void ClearItems()
    {
        ClearEach([](Item_fca5c0* a_item) { delete a_item; }, false);
    }

    // Hands every item to the functor, then frees the entries if asked to.
    template <class F>
    void ClearEach(F a_functor, bool a_freeMemory)
    {
        Entry_fca5c0* entry = entries;
        if (entry) {
            std::uint32_t count = capacity;
            while (count != 0u) {
                --count;
                if (entry->next) {
                    a_functor(entry->item);
                    entry->next = nullptr;
                }
                ++entry;
            }
            if (a_freeMemory) {
                Traits::Free(entries);
                entries = nullptr;
                capacity = 0u;
            }
        } else {
            capacity = 0u;
        }
        freeCount = capacity;
        freeIdx = capacity;
    }

    std::uint32_t unk00[3];   // 00..0B
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t freeIdx;    // 14
    std::uint64_t unk18[2];   // 18..27
    Entry_fca5c0* entries;    // 28
};
static_assert(sizeof(ItemTable_fca5c0<Traits_fca5c0>) == 0x30, "ItemTable_fca5c0 size");

// The holder of the first table: the items are its own.
struct Owner_fca5c0
{
    ~Owner_fca5c0();  // compared: 0xfca5c0

    ItemTable_fca5c0<Traits_fca5c0> items;  // 00
};

// The holder of the second table: the items are its own.
struct Owner_fd7110
{
    ~Owner_fd7110();  // compared: 0xfd7110

    ItemTable_fca5c0<Traits_fd7110> items;  // 00
};
