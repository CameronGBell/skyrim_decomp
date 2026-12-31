// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ListHead5f2760, Node5f2760, Item5f2760, ItemPointer5f2760, head, count, unk00, unk08, a_item, link, item, GetFirst: GUESS(low); the list keeps pointers to a member eight bytes into its items
#pragma once

#include <cstddef>
#include <cstdint>

// The member through which an item hangs in the list.
struct Node5f2760
{
    Node5f2760* next;  // 00
};

struct Item5f2760
{
    std::uint64_t unk00;  // 00
    Node5f2760    link;   // 08
};
static_assert(offsetof(Item5f2760, link) == 0x8, "link offset");

// What the function returns: one pointer, handed back through memory.
struct ItemPointer5f2760
{
    ItemPointer5f2760(Item5f2760* a_item) : item(a_item) {}

    Item5f2760* item;  // 00
};

class ListHead5f2760
{
public:
    ItemPointer5f2760 GetFirst() const;  // compared: 0x5f2760

    Node5f2760*   head;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t count;  // 10
};
static_assert(offsetof(ListHead5f2760, count) == 0x10, "count offset");
