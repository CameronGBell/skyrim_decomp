// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// ItemGroup_a77cd0, NamedItem_a77cd0: GUESS(low) STANDIN
// DeleteItem_a77cd0, item, title, category, unk10, items, name, value, content, index: GUESS(low)
// BSFixedString, BSTArray, BSTArrayHeapAllocator, QSize, Content125ac80: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray_3c39c0.h"
#include "Content125ac80.h"

// An item with two names and a content.
struct NamedItem_a77cd0
{
    BSFixedString name;
    BSFixedString value;
    Content125ac80 content;
};
static_assert(offsetof(NamedItem_a77cd0, name) == 0x00, "name offset");
static_assert(offsetof(NamedItem_a77cd0, value) == 0x08, "value offset");
static_assert(offsetof(NamedItem_a77cd0, content) == 0x10, "content offset");
static_assert(sizeof(NamedItem_a77cd0) == 0x38, "item size");

// A titled group that owns its items.
struct ItemGroup_a77cd0
{
    ~ItemGroup_a77cd0();  // compared: 0xa77cd0

    BSFixedString title;
    BSFixedString category;
    std::uint8_t unk10[8];
    BSTArray<NamedItem_a77cd0*, BSTArrayHeapAllocator> items;
};
static_assert(offsetof(ItemGroup_a77cd0, title) == 0x00, "title offset");
static_assert(offsetof(ItemGroup_a77cd0, category) == 0x08, "category offset");
static_assert(offsetof(ItemGroup_a77cd0, items) == 0x18, "items offset");
static_assert(sizeof(ItemGroup_a77cd0) == 0x30, "group size");

// Releases an item together with its content and its two names.
inline void DeleteItem_a77cd0(NamedItem_a77cd0* item);

inline void DeleteItem_a77cd0(NamedItem_a77cd0* item)
{
    delete item;
}
