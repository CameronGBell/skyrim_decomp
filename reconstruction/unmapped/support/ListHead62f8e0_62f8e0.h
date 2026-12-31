// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ListHead62f8e0, Node62f8e0, Item62f8e0, ItemPointer62f8e0, head, count, unk00, unk08, a_item, link, item, GetFirst: GUESS(low); the list keeps pointers to a member eight bytes into its items
#pragma once

#include <cstddef>
#include <cstdint>

// The member through which an item hangs in the list.
struct Node62f8e0
{
    Node62f8e0* next;  // 00
};

struct Item62f8e0
{
    std::uint64_t unk00;  // 00
    Node62f8e0    link;   // 08
};
static_assert(offsetof(Item62f8e0, link) == 0x8, "link offset");

// What the function returns: one pointer, handed back through memory.
struct ItemPointer62f8e0
{
    ItemPointer62f8e0(Item62f8e0* a_item) : item(a_item) {}

    Item62f8e0* item;  // 00
};

class ListHead62f8e0
{
public:
    ItemPointer62f8e0 GetFirst() const;  // compared: 0x62f8e0

    Node62f8e0*   head;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t count;  // 10
};
static_assert(offsetof(ListHead62f8e0, count) == 0x10, "count offset");
