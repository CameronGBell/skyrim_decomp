// Source exposure: mixed (CrashLogger PDB name; the 2013 symbol map, through Array2d6000.h; the pinned image listing).
// Code origin: stamped as a twin of 0x2d6000 (unmapped/support/Array2d6000.h).
// SPDX-License-Identifier: CC0-1.0
// BSTArray::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24); the callee at 0xce0980, which the merged bscore/Unlockce0980.h declares as Unlockce0980::Functionce0980
// Iterator2d6000: declared and labelled in the included Array2d6000.h
// Array805790, Erase_805790, IndexOf, RemoveRange, data, capacity, unk0C, size: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "Array2d6000.h"

// An unordered array of four-byte items: a removed item is replaced from the end.
struct Array805790
{
    // Removes the item at a_where. Returns the same position, or a null iterator once the array is empty.
    Iterator2d6000 Erase_805790(const Iterator2d6000& a_where);  // compared: 0x805790

    std::uint32_t IndexOf(Iterator2d6000 a_where) const { return static_cast<std::uint32_t>(a_where.item - data); }

    // Moves items from the end into the gap; the shared helper does the copying.
    void RemoveRange(std::uint32_t a_first, std::uint32_t a_number)
    {
        const std::uint32_t after = size - a_first - a_number;
        const std::uint32_t moved = after < a_number ? after : a_number;
        Unlockce0980::Functionce0980(&size, data, a_first, size - moved, moved, sizeof(std::uint32_t));
        size -= a_number;
    }

    std::uint32_t* data;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};
static_assert(offsetof(Array805790, capacity) == 0x8, "capacity offset");
static_assert(offsetof(Array805790, size) == 0x10, "size offset");
