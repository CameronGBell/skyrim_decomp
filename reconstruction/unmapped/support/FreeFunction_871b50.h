// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function871b50, SaveBuffer_871b50, Item_871b50, Pair_871b50, Array_871b50, Owner_871b50: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SaveBuffer_871b50
{
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_width, std::uint32_t a_flags);  // compared callee: 0x639f00
    void SaveCount(std::uint32_t a_count);                                                                        // compared callee: 0x639cd0
};

struct Item_871b50
{
    std::uint8_t  gap00[0x154];  // 000
    std::uint32_t id154;         // 154
};
static_assert(offsetof(Item_871b50, id154) == 0x154, "Item_871b50::id154 offset");

struct Pair_871b50
{
    std::uint32_t value00;  // 00
    Item_871b50*  item08;   // 08
};
static_assert(offsetof(Pair_871b50, item08) == 0x08, "Pair_871b50::item08 offset");
static_assert(sizeof(Pair_871b50) == 0x10, "Pair_871b50 size");

template <class T>
struct Array_871b50
{
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};
static_assert(offsetof(Array_871b50<Item_871b50*>, size) == 0x10, "Array_871b50::size offset");
static_assert(sizeof(Array_871b50<Item_871b50*>) == 0x18, "Array_871b50 size");

struct Owner_871b50
{
    const Array_871b50<Item_871b50*>* GetItems() const { return &items28; }
    const Array_871b50<Pair_871b50>*  GetPairs() const { return &pairs40; }

    std::uint8_t               gap00[0x20];  // 00
    Item_871b50*               primary20;    // 20
    Array_871b50<Item_871b50*> items28;      // 28
    Array_871b50<Pair_871b50>  pairs40;      // 40
};
static_assert(offsetof(Owner_871b50, primary20) == 0x20, "Owner_871b50::primary20 offset");
static_assert(offsetof(Owner_871b50, items28) == 0x28, "Owner_871b50::items28 offset");
static_assert(offsetof(Owner_871b50, pairs40) == 0x40, "Owner_871b50::pairs40 offset");

// Serializes the primary item id, the item pointer array ids, and the value-item pair array to the save buffer.
void Function871b50(Owner_871b50* a_self, SaveBuffer_871b50* a_buffer);  // compared: 0x871b50
