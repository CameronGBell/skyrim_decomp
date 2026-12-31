// Source exposure: mixed (community headers; sibling decompilation code via MergedScriptTable148c190.h; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; table iteration follows bsscript/MergedScriptTable148c190.h.
// Adapted bodies: Table_1489580::begin and TableIter_1489580::operator++ follow bsscript/MergedScriptTable148c190.h, adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426e0000_7_f4.cpp:12 (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function1489580, Entry_1489580, TableIter_1489580, Table_1489580, Store_1489580, ForEachKey_1489580: GUESS(low) STANDIN
// a_self, a_key, a_entry, a_last, a_other, a_keys, a_visitor, Visitor, key00, value08, next18, entry, last, unk00, capacity04, freeCount08, lastFree0C, sentinel10, unk18, entries20, lock18, table28, RemoveKey, begin, end: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "leaves/ScopedCtx_147420.h"

struct Entry_1489580
{
    std::uint64_t  key00;    // 00
    std::uint8_t   value08[0x10];  // 08
    Entry_1489580* next18;   // 18
};
static_assert(sizeof(Entry_1489580) == 0x20, "Entry_1489580 size");

struct TableIter_1489580
{
    TableIter_1489580(Entry_1489580* a_entry, Entry_1489580* a_last) : entry(a_entry), last(a_last) {}

    Entry_1489580& operator*() const { return *entry; }

    TableIter_1489580& operator++()
    {
        do {
            ++entry;
        } while (entry < last && !entry->next18);
        return *this;
    }

    bool operator!=(const TableIter_1489580& a_other) const { return entry != a_other.entry; }

    Entry_1489580* entry;  // 00
    Entry_1489580* last;   // 08
};

struct Table_1489580
{
    TableIter_1489580 begin() const
    {
        Entry_1489580* entry = nullptr;
        Entry_1489580* last = nullptr;
        if (entries20) {
            last = entries20 + capacity04;
            bool found = false;
            entry = entries20;
            while (!found && entry < last) {
                if (entry->next18) {
                    found = true;
                } else {
                    ++entry;
                }
            }
        }
        return TableIter_1489580(entry, last);
    }

    TableIter_1489580 end() const
    {
        Entry_1489580* const last = entries20 ? entries20 + capacity04 : nullptr;
        return TableIter_1489580(last, last);
    }

    std::uint32_t  unk00;        // 00
    std::uint32_t  capacity04;   // 04
    std::uint32_t  freeCount08;  // 08
    std::uint32_t  lastFree0C;   // 0C
    Entry_1489580* sentinel10;   // 10
    std::uint64_t  unk18;        // 18
    Entry_1489580* entries20;    // 20
};
static_assert(offsetof(Table_1489580, entries20) == 0x20, "Table_1489580::entries20 offset");

struct Store_1489580
{
    void RemoveKey(std::uint64_t a_key);  // external: 0x1489930

    std::uint8_t  unk00[0x18];  // 00
    BSSpinLock    lock18;       // 18
    std::uint64_t unk20;        // 20
    Table_1489580 table28;      // 28
};
static_assert(offsetof(Store_1489580, lock18) == 0x18, "Store_1489580::lock18 offset");
static_assert(offsetof(Store_1489580, table28) == 0x28, "Store_1489580::table28 offset");

template <class Visitor>
inline void ForEachKey_1489580(BSScrapArray<std::uint64_t>& a_keys, Visitor a_visitor)
{
    if (a_keys.size()) {
        std::uint64_t*       item = a_keys.data();
        std::uint64_t* const last = a_keys.data() + a_keys.size();
        for (; item != last; ++item) {
            if (!a_visitor(*item)) {
                break;
            }
        }
    }
}

void Function1489580(Store_1489580* a_self);  // compared: 0x1489580
