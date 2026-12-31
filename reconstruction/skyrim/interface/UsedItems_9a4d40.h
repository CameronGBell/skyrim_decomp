// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community headers and sibling names through the included headers bscore/BSTArray_3c39c0.h, bscore/Unlockce0f40.h and skyrim/magic/ActiveEffect_5baf80.h, labelled there).
// Code origin: the bodies named under Adapted bodies are adapted from merged units; the rest is read from the pinned image listing.
// UsedItems, UsedItems::GetMostUsed, UsedItems::items, UsedItems::unk00: GUESS(low) STANDIN
// ItemCount, ItemCounts, CountedMore, PartitionByCount, SortByCount: GUESS(low) STANDIN
// TESObjectWEAP, TESShout: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, MagicItem, MagicSystem::SpellType, Unlockce0f40: from the included headers, labelled there
// AddNew, Array, At, Entry, Find, Order, Size, Swap, a_array, a_count, a_first, a_high, a_index, a_isAfter, a_item, a_left, a_low, a_right, a_second, count, counts, entries, found, high, i, index, isAfter, item, kNotFound, low, middle, pivot, temp: GUESS(low)
// AddUninitialized, Functionce0f40, GetSpellType, QAllocSize, QBuffer, _size, kAbility, kLesserPower, kLeveledSpell, kPower, kScroll, kSpell: from the included headers, labelled there
// Adapted bodies: PartitionByCount and SortByCount from RecordArray90bc40::Partition and Sort in bscore/RecordArray90bc40.h (this project).
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSTArray_3c39c0.h"
#include "bscore/Unlockce0f40.h"
#include "skyrim/magic/ActiveEffect_5baf80.h"

class TESObjectWEAP;
class TESShout;

// An item of a list and how often the list holds it.
template <class T>
struct ItemCount
{
    // An entry for an item with its number so far.
    ItemCount(T* a_item, std::uint32_t a_count)
        : item(a_item)
        , count(a_count)
    {
    }

    T*            item;   // 00
    std::uint32_t count;  // 08
};

// The different items of a list, each once.
template <class T>
class ItemCounts : public BSTArray<ItemCount<T>, BSTArrayHeapAllocator>
{
public:
    using Entry = ItemCount<T>;

    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // The number of entries.
    std::uint32_t Size() const { return this->_size; }

    // The entry at an index. The index is not checked.
    Entry& At(std::uint32_t a_index) const
    {
        Entry* entries = this->QBuffer();
        return entries[a_index];
    }

    // Exchanges two entries.
    void Swap(std::uint32_t a_first, std::uint32_t a_second)
    {
        std::uint8_t temp[sizeof(Entry)];
        Unlockce0f40::Functionce0f40(&At(a_first), &At(a_second), temp, sizeof(Entry));
    }

    // Returns the place of an item, or kNotFound.
    std::uint32_t Find(T* const& a_item) const
    {
        std::uint32_t found = kNotFound;
        for (std::uint32_t i = 0; i < Size() && found == kNotFound; ++i) {
            if (a_item == At(i).item) {
                found = i;
            }
        }
        return found;
    }

    // Appends an item that was seen once.
    void AddNew(T* a_item)
    {
        const std::uint32_t index =
            this->AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), this->QAllocSize(), sizeof(Entry));
        if (index != kNotFound) {
            new (&At(index)) Entry(a_item, 1);
        }
    }
};

// Tells whether the first of two items was seen more often.
struct CountedMore
{
    // True when the left entry has the larger number.
    template <class Entry>
    bool operator()(const Entry& a_left, const Entry& a_right) const
    {
        return a_left.count > a_right.count;
    }
};

// Splits the range around its first entry and returns where that entry ends up.
template <class Array, class Order>
inline std::uint32_t PartitionByCount(Array& a_array, Order& a_isAfter, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t         low = a_low;
    std::uint32_t         high = a_high;
    typename Array::Entry& pivot = a_array.At(a_low);
    while (low < high) {
        while (low < high && a_isAfter(a_array.At(high), pivot)) {
            --high;
        }
        while (low < high) {
            if (!a_isAfter(a_array.At(low), pivot)) {
                ++low;
            } else {
                a_array.Swap(low, high);
                break;
            }
        }
    }
    a_array.Swap(a_low, high);
    return high;
}

// Quicksort of the entries from a_low to a_high, both included.
template <class Array, class Order>
inline void SortByCount(Array& a_array, Order& a_isAfter, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        const std::uint32_t middle = PartitionByCount(a_array, a_isAfter, a_low, a_high);
        if (middle != 0) {
            SortByCount(a_array, a_isAfter, a_low, middle - 1);
        }
        if (middle < a_array.Size() - 1) {
            SortByCount(a_array, a_isAfter, middle + 1, a_high);
        }
    }
}

// The items of one kind that were used, one entry for each use.
template <class T>
class UsedItems
{
public:
    // Returns the item that the list holds most often, or null when the list is empty. The one for magic counts only spells, powers, abilities and scrolls.
    T* GetMostUsed() const;  // compared: 0x9a4d40, 0x9a4f70 and 0x9a51a0

    std::uint64_t                       unk00;  // 00
    BSTArray<T*, BSTArrayHeapAllocator> items;  // 08
};
static_assert(sizeof(UsedItems<MagicItem>) == 0x20, "UsedItems has size 0x20");
