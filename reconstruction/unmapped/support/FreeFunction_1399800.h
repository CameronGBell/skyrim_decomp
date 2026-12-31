// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, following bnet::UniquePtr in unmapped/support/UniquePtr.h and GrowthAllocator in unmapped/support/GrowthAllocator.h.
// SPDX-License-Identifier: CC0-1.0
// Function1399800, Owner_1399800, Array_1399800, Item_1399800, Object_1399800, EraseInline_1399800: GUESS(low) STANDIN
// unk00, unk08, object, heap, count, inlineItems, items, begin, end, BeginAt, EraseAt, a_self, a_key, a_first, a_last, a_target, a_pos, first, a_item, it: GUESS(low)
// bnet::UniquePtr, GrowthAllocator: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowthAllocator.h"
#include "UniquePtr.h"

struct Object_1399800;

// An entry holding two 64-bit values and an owned object pointer.
struct Item_1399800
{
    std::uint64_t                   unk00;   // 00
    std::uint64_t                   unk08;   // 08
    bnet::UniquePtr<Object_1399800> object;  // 10
};
static_assert(sizeof(Item_1399800) == 0x20, "Item_1399800 size");

// noinline: the target calls this instantiation out of line at 0x138ed70.
template <>
Item_1399800* std::_Move_unchecked<Item_1399800*, Item_1399800*>(Item_1399800* a_first, Item_1399800* a_last, Item_1399800* a_target);  // callee at 0x138ed70

// Small-buffer-optimized array of Item_1399800 entries.
struct Array_1399800
{
    // Returns a pointer to the first active item.
    Item_1399800* begin() { return !heap.empty() ? heap.data() : inlineItems; }

    // Returns a pointer one past the last active item.
    Item_1399800* end() { return !heap.empty() ? heap.data() + count : inlineItems + count; }

    // Returns a pointer to the first item, or inline storage when empty.
    Item_1399800* BeginAt()
    {
        return count > 0 ? (!heap.empty() ? heap.data() : inlineItems) : inlineItems;
    }

    // Erases a range from inline storage.
    Item_1399800* EraseInline_1399800(Item_1399800* a_first, Item_1399800* a_last);  // callee at 0x139bca0

    // Removes the item at a_pos from either heap or inline storage.
    void EraseAt(Item_1399800* a_pos)
    {
        if (!heap.empty()) {
            Item_1399800* const first = BeginAt();
            heap.erase(heap.begin() + (a_pos - first));
            count = heap.size();
        } else {
            EraseInline_1399800(a_pos, a_pos + 1);
        }
    }

    std::vector<Item_1399800, GrowthAllocator<Item_1399800>> heap;  // 00
    std::size_t count;                                              // 18
    union
    {
        Item_1399800 inlineItems[1];  // 20
    };
};
static_assert(offsetof(Array_1399800, count) == 0x18, "Array_1399800::count offset");
static_assert(offsetof(Array_1399800, inlineItems) == 0x20, "Array_1399800::inlineItems offset");

// Owns a small-buffer-optimized list of Item_1399800 entries.
struct Owner_1399800
{
    std::uint8_t  unk00[0x10];  // 00
    Array_1399800 items;        // 10
};
static_assert(offsetof(Owner_1399800, items) == 0x10, "Owner_1399800::items offset");

// Removes entries matching a_key from a_self->items.
void Function1399800(Owner_1399800* a_self, std::uint64_t a_key);  // compared: 0x1399800
