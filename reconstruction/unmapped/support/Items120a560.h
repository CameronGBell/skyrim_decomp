// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Items120a560, Items120a560::IndexOf, Items120a560::unk00, Items120a560::capacity, Items120a560::unk0C, Items120a560::heap, Items120a560::local, Items120a560::size, a_item: GUESS(low); the class is not identified
// Item120a560, Item120a560::unk00, Item120a560::unk08, Item120a560::unk10, Item120a560::unk18, Item120a560::unk20, Item120a560::unk28, Item120a560::unk30: GUESS(low) STANDIN; only the size is known
#pragma once

#include <cstddef>
#include <cstdint>

struct Item120a560
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(Item120a560) == 0x38, "Item120a560 size");

// Holds a small array: two items inline, or a heap block once they no longer fit.
class Items120a560
{
public:
    // The index of an item of the array, or -1 when a_item is not one of them.
    std::int32_t IndexOf(const Item120a560* a_item) const;  // compared: 0x120a560

    std::uint64_t unk00;     // 00
    std::int32_t  capacity;  // 08; negative while the items are stored inline
    std::uint32_t unk0C;     // 0C
    union
    {
        Item120a560* heap;
        Item120a560  local[2];
    };                   // 10
    std::uint32_t size;  // 80
};
static_assert(offsetof(Items120a560, heap) == 0x10, "Items120a560::heap offset");
static_assert(offsetof(Items120a560, size) == 0x80, "Items120a560::size offset");
