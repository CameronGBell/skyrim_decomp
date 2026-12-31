// Source exposure: mixed (the executable's run-time type information; through the included headers: community headers, sibling game-code names and bodies, 2013 map names, CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, as the merged unmapped/support/Target12c24e0_12c18c0.cpp has the same reply handler.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// ListSpan, items, count, size, ToItemList, ContentCallback127d790, IsForThisPlatform127d790: GUESS(low)
// a_items, a_count, a_list, a_platforms, platforms: GUESS(low)
// Payload12c24e0, ContentArray12c18c0, StoredList12c18c0 and the callees: from unmapped/support/Target12c24e0_12c18c0.h, labelled there
// Function12b4760, ItemList12b4760: from unmapped/support/FreeFunction_12b4760.h, labelled there
#pragma once

#include <cstdint>
#include <functional>

#include "unmapped/support/FreeFunction_12b4760.h"
#include "unmapped/support/Target12c24e0_12c18c0.h"

// The function that a request for a list of content keeps.
using ContentCallback127d790 = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>&)>;

// Elements that stand one after another, given by the first one and their number.
template <class T>
class ListSpan
{
public:
    ListSpan(const T* a_items, std::size_t a_count) : items(a_items), count(a_count) {}
    // The elements of a list of the reply.
    ListSpan(const StoredList12c18c0<T>& a_list) : ListSpan(a_list.begin(), a_list.size()) {}

    // The first element, the place after the last one and the number of elements.
    const T* begin() const { return items; }
    const T* end() const { return items + count; }
    std::size_t size() const { return count; }

private:
    const T*    items;  // 00
    std::size_t count;  // 08
};

// The platforms in the form that Function12b4760 takes.
static inline ItemList12b4760 ToItemList(ListSpan<std::uint64_t> a_platforms)
{
    return ItemList12b4760{ a_platforms.begin(), a_platforms.size() };
}

// Says whether one of the platforms is the one in use.
static inline bool IsForThisPlatform127d790(ListSpan<std::uint64_t> a_platforms)
{
    const ItemList12b4760 platforms = ToItemList(a_platforms);
    return Function12b4760(&platforms);
}
