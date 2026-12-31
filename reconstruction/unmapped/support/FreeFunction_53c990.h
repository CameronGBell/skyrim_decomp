// Source exposure: mixed (pinned image listing; community declarations and sibling names through bscore/BSTArray_ce0a20.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there.
// Function53c990, Quest_53c990, Request_53c990, TableEntry_53c990, TableIterator_53c990, Table_53c990, Manager_53c990, g_manager_53c990, TestBit_53c990: GUESS(low) STANDIN
// flagsByte20, flags20, typeId38, typeId00, targetQuest08, quest, pNext, capacity, entries, secondaryQueue80, primaryQueue98, begin, end: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"

inline bool TestBit_53c990(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0u;
}

struct Quest_53c990 {
    std::uint8_t unk00[0x20];
    union {
        std::uint8_t flagsByte20;
        std::uint32_t flags20;
    };
    std::uint8_t unk24[0x14];
    std::uint32_t typeId38;
};
static_assert(offsetof(Quest_53c990, flags20) == 0x20, "Quest_53c990::flags20 offset");
static_assert(offsetof(Quest_53c990, typeId38) == 0x38, "Quest_53c990::typeId38 offset");

struct Request_53c990 {
    std::uint32_t typeId00;
    std::uint32_t unk04;
    Quest_53c990* targetQuest08;
};
static_assert(offsetof(Request_53c990, targetQuest08) == 0x8, "Request_53c990::targetQuest08 offset");

struct TableEntry_53c990 {
    Quest_53c990* quest;
    std::uint64_t unk08;
    TableEntry_53c990* pNext;
};
static_assert(offsetof(TableEntry_53c990, pNext) == 0x10, "TableEntry_53c990::pNext offset");
static_assert(sizeof(TableEntry_53c990) == 0x18, "TableEntry_53c990 size");

struct TableIterator_53c990 {
    TableEntry_53c990* cur;
    TableEntry_53c990* stop;

    TableIterator_53c990(TableEntry_53c990* a_cur, TableEntry_53c990* a_stop)
        : cur(a_cur)
        , stop(a_stop)
    {
    }

    bool operator!=(const TableIterator_53c990& a_other) const
    {
        return cur != a_other.cur;
    }

    TableIterator_53c990& operator++()
    {
        do {
            ++cur;
        } while (cur < stop && cur->pNext == nullptr);
        return *this;
    }
};

struct Table_53c990 {
    std::uint32_t unk00;
    std::uint32_t capacity;
    std::uint8_t unk08[0x18];
    TableEntry_53c990* entries;

    TableIterator_53c990 begin() const
    {
        TableEntry_53c990* cur = nullptr;
        TableEntry_53c990* stop = nullptr;
        if (entries) {
            stop = entries + capacity;
            bool found = false;
            cur = entries;
            do {
                if (cur >= stop) {
                    break;
                }
                if (cur->pNext != nullptr) {
                    found = true;
                } else {
                    ++cur;
                }
            } while (!found);
        }
        return TableIterator_53c990(cur, stop);
    }

    TableIterator_53c990 end() const
    {
        TableEntry_53c990* stop = entries ? (entries + capacity) : nullptr;
        return TableIterator_53c990(stop, stop);
    }
};
static_assert(offsetof(Table_53c990, capacity) == 0x4, "Table_53c990::capacity offset");
static_assert(offsetof(Table_53c990, entries) == 0x20, "Table_53c990::entries offset");

struct Manager_53c990 {
    std::uint8_t unk00[0x80];
    BSTArray<Quest_53c990*, BSTArrayHeapAllocator> secondaryQueue80;
    BSTArray<Quest_53c990*, BSTArrayHeapAllocator> primaryQueue98;
};
static_assert(offsetof(Manager_53c990, secondaryQueue80) == 0x80, "Manager_53c990::secondaryQueue80 offset");
static_assert(offsetof(Manager_53c990, primaryQueue98) == 0x98, "Manager_53c990::primaryQueue98 offset");

extern Manager_53c990* g_manager_53c990;

std::uint32_t Function53c990(const Table_53c990* a_table, const Request_53c990* a_request);  // compared: 0x53c990
