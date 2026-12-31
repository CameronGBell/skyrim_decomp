// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PointerArray60caf0, Item60caf0, FindByKey60caf0, items, unk08, count, unk00, key, a_key, a_array: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item60caf0
{
    std::uint64_t unk00;  // 00
    const void*   key;    // 08
};
static_assert(offsetof(Item60caf0, key) == 0x8, "key offset");

// An array of pointers to items, searched from the first to the last.
class PointerArray60caf0
{
public:
    static Item60caf0* FindByKey60caf0(const void* a_key, const PointerArray60caf0& a_array);  // compared: 0x60caf0

    Item60caf0**  items;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t count;  // 10
};
static_assert(offsetof(PointerArray60caf0, count) == 0x10, "count offset");
