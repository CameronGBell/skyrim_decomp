// Source exposure: mixed (the pinned image listing; community declarations; the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContentCollector_12c1440: GUESS(low) STANDIN; the same object as Owner_12c1200 of unmapped/support/FreeFunction_12c1200.h, which declares this function with an entry of unknown layout; the layouts agree
// AddEntry, a_entry, contents: GUESS(low)
// SortOrder, kNameAscending, kNameDescending, kUnk188Descending, kUnk180Descending, order, unk00, unk44: GUESS(low)
// ContentArray_5843a0: from unmapped/support/ContentList_5843a0.h, labelled there; BSPlatform::BSUserContent, BSTArray: from the headers it includes
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "unmapped/support/ContentList_5843a0.h"

// noinline: the image has this function at 0x585c10 and calls it there from 0x12c1440
extern template bool BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>::InsertAt(std::uint32_t, const BSPlatform::BSUserContent&);

// Collects pieces of content without doubles and keeps them in a chosen order.
class ContentCollector_12c1440
{
public:
    enum class SortOrder : std::uint32_t
    {
        kNameAscending = 1,
        kNameDescending = 2,
        kUnk188Descending = 3,
        kUnk180Descending = 4
    };

    void AddEntry(const BSPlatform::BSUserContent& a_entry);  // compared: 0x12c1440

    std::uint8_t        unk00[0x40];  // 00; the callback of Owner_12c1200
    SortOrder           order;        // 40
    std::uint8_t        unk44[0x34];  // 44
    ContentArray_5843a0 contents;     // 78
};
static_assert(offsetof(ContentCollector_12c1440, order) == 0x40, "ContentCollector_12c1440::order offset");
static_assert(offsetof(ContentCollector_12c1440, contents) == 0x78, "ContentCollector_12c1440::contents offset");
