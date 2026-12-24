// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12163d0 (unmapped/support/Owner12163d0_12163d0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner12165e0, Owner12165e0::Function12165e0, Owner12165e0::unk00, Owner12165e0::unk14, Owner12165e0::capacityAndFlags, Owner12165e0::storage, Owner12165e0::heap, Owner12165e0::inlineItems, List12165e0, List12165e0::unk00, List12165e0::items, List12165e0::unk10, List12165e0::count: GUESS(low) STANDIN; classes unknown, only what the code uses is declared
// a_apply, a_entry, a_getIndex, a_item, a_list, entries, i, index, result, slots: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// A list of 8-byte items with a count.
class List12165e0
{
public:
    std::uint64_t unk00;       // 00
    std::uint64_t* items;      // 08
    std::uint64_t unk10;       // 10
    std::uint32_t count;       // 18
};

// An array of 8-byte items that lives in the object itself or on the heap; a negative capacity word marks the object's own storage.
class Owner12165e0
{
public:
    // For each entry of a_list in turn, asks a_getIndex for an index and passes the item at that index to a_apply; stops at the first result other than 1; returns whether the last result was 1.
    bool Function12165e0(std::uint32_t (*a_getIndex)(std::uint64_t* a_entry), std::int32_t (*a_apply)(std::uint64_t* a_item), List12165e0* a_list);  // compared: 0x12165e0

    std::uint64_t unk00[2];          // 00
    std::int32_t capacityAndFlags;   // 10
    std::int32_t unk14;              // 14

    union
    {
        std::uint64_t* heap;            // 18 when the capacity word is not negative
        std::uint64_t inlineItems[1];   // 18 when it is negative
    } storage;
};
