// Source exposure: mixed (community headers and sibling bodies via bscore/BSTScatterTable436e90.h; pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; erase and scan shape follows bscore/BSTScatterTable436e90.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function8660d0, Entry_8660d0, Iterator_8660d0, ScatterTable_8660d0, HashKey_ce2570, FirstUsedEntry_8660d0: GUESS(low) STANDIN
// HeldValue436e90, NiRefObject: from bscore/BSTScatterTable436e90.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTScatterTable436e90.h"

void HashKey_ce2570(std::uint32_t* a_hashOut, std::uint32_t a_key);  // callee: 0xce2570

struct Entry_8660d0
{
    ~Entry_8660d0() { next10 = nullptr; }

    std::uint32_t key00;
    HeldValue436e90<NiRefObject> value08;
    Entry_8660d0* next10;
};
static_assert(offsetof(Entry_8660d0, value08) == 0x08, "value08 offset");
static_assert(offsetof(Entry_8660d0, next10) == 0x10, "next10 offset");
static_assert(sizeof(Entry_8660d0) == 0x18, "Entry_8660d0 size");

struct Iterator_8660d0
{
    Entry_8660d0* entry00;
    Entry_8660d0* end08;
};
static_assert(offsetof(Iterator_8660d0, end08) == 0x08, "end08 offset");

struct ScatterTable_8660d0
{
    std::uint32_t unk00;
    std::uint32_t size04;
    std::uint32_t free08;
    std::uint32_t lastFree0c;
    Entry_8660d0* sentinel10;
    std::uint64_t unk18;
    Entry_8660d0* entries20;
};
static_assert(offsetof(ScatterTable_8660d0, size04) == 0x04, "size04 offset");
static_assert(offsetof(ScatterTable_8660d0, free08) == 0x08, "free08 offset");
static_assert(offsetof(ScatterTable_8660d0, sentinel10) == 0x10, "sentinel10 offset");
static_assert(offsetof(ScatterTable_8660d0, entries20) == 0x20, "entries20 offset");
static_assert(sizeof(ScatterTable_8660d0) == 0x28, "ScatterTable_8660d0 size");

inline Entry_8660d0* FirstUsedEntry_8660d0(Entry_8660d0* a_entry, Entry_8660d0* a_end)
{
    bool found = false;
    while (!found && a_entry < a_end) {
        if (a_entry->next10 != nullptr) {
            found = true;
        } else {
            ++a_entry;
        }
    }
    return a_entry;
}

Iterator_8660d0* Function8660d0(ScatterTable_8660d0* a_self, Iterator_8660d0* a_out, const Iterator_8660d0& a_position);  // compared: 0x8660d0
