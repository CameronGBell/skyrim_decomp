// Source exposure: mixed (sibling sources; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the merged bscore/NamedFlags_14e1e70 unit, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScalarPairMap_292dc0, ScalarPairTable_292dc0, ScalarPairTraits_292dc0, ScalarPair_292dc0, table, unk00, a_target, a_functor, a_entry, a_end: GUESS(low) STANDIN; what the key and the pair stand for is not known
// CopyTo, iterator, begin, end, KillTable, NoOpFunctor, DestructEntry, FirstUsedEntry: from the merged bscore/NamedFlags_14e1e70.h, labelled there
// Adapted bodies: the iterator, begin, end, KillTable, DestructEntry and FirstUsedEntry from reconstruction/bscore/NamedFlags_14e1e70.h; changes: the key and value types
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_2_o2.cpp:604
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141340000_2_f4.cpp:95
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:763
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_a_f4_mbsscraparray-bstarray.cpp:177 resembles iterator::operator++ (origin check, CC0-1.0)
#pragma once

#include <cstdint>

#include "bscore/BSTScatterTable.h"

// Two numbers that are stored and copied together.
struct ScalarPair_292dc0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

// The table of 0x2935f0: from a number to a pair of numbers. Its entries lie in a block from a scrap heap.
struct ScalarPairTraits_292dc0
{
    typedef std::uint32_t KeyType;
    typedef ScalarPair_292dc0 ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableScrapStorage<EntryType> StorageType;
};

// The table with the functions that walk over it and empty it.
class ScalarPairTable_292dc0 : public BSTScatterTable<ScalarPairTraits_292dc0>
{
public:
    using Entry = EntryType;

    // Walks over the used entries.
    class iterator
    {
    public:
        iterator(Entry* a_entry, Entry* a_last) : entry(a_entry), last(a_last) {}

        // Goes to the next used entry.
        iterator& operator++()
        {
            do {
                ++entry;
            } while (entry < last && !entry->pNext);
            return *this;
        }
        bool   operator!=(const iterator& a_rhs) const { return entry != a_rhs.entry; }
        Entry* operator->() const { return entry; }

        Entry* entry;  // 00
        Entry* last;   // 08
    };

    // Is shown each entry of a table that is emptied, and does nothing with it.
    static void NoOpFunctor(const std::uint32_t& a_key, const ScalarPair_292dc0& a_value);  // callee at 0x294280

    // Gives the first used entry.
    iterator begin() const
    {
        iterator     first(nullptr, nullptr);
        Entry* const table = kStorage.pTable;
        if (table) {
            first.entry = table;
            first.last = table + uiSize;
            first.entry = FirstUsedEntry(first.entry, first.last);
        }
        return first;
    }

    // Gives the place behind the last entry.
    iterator end() const
    {
        Entry* const last = kStorage.pTable ? kStorage.pTable + uiSize : nullptr;
        return iterator(last, last);
    }

    // Ends every used entry, which the functor gets first, and gives the block back to the scrap heap.
    template <class F>
    void KillTable(F& a_functor)
    {
        Entry* entry = kStorage.pTable;
        if (entry) {
            std::uint32_t remaining = uiSize;
            while (remaining) {
                --remaining;
                if (entry->pNext) {
                    a_functor(entry->Key, entry->Value);
                    DestructEntry(entry);
                }
                ++entry;
            }
            kStorage.Free(kStorage.pTable);
            kStorage.pTable = nullptr;
        }
        uiSize = 0;
        uiFree = 0;
        uiLastFree = 0;
    }

private:
    // Ends the use of an entry: the place is free and its contents are destroyed.
    static void DestructEntry(Entry* a_entry)
    {
        a_entry->pNext = nullptr;
        a_entry->~Entry();
    }

    // The first used entry from a place on, or the end.
    static Entry* FirstUsedEntry(Entry* a_entry, Entry* a_end)
    {
        bool found = false;
        while (!found && a_entry < a_end) {
            if (a_entry->pNext) {
                found = true;
            } else {
                ++a_entry;
            }
        }
        return a_entry;
    }
};

// A map from numbers to pairs of numbers.
class ScalarPairMap_292dc0
{
public:
    // Makes the other map hold the same entries as this one; what it held before is dropped.
    void CopyTo(ScalarPairMap_292dc0& a_target) const;  // compared: 0x292dc0

    std::uint64_t          unk00;  // 00
    ScalarPairTable_292dc0 table;  // 08
};
static_assert(sizeof(ScalarPairMap_292dc0) == 0x30, "ScalarPairMap_292dc0 size");
