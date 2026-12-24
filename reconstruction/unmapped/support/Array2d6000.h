// Source exposure: mixed (CrashLogger PDB name; the 2013 symbol map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTArray::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24); the callee at 0xce0980, which the included merged header declares as Unlockce0980::Functionce0980
// Iterator2d6000::~Iterator2d6000: SYMBOLS(tesv-2013-map) GUESS(medium); the map has destructors for the game's array iterators (BSTArrayConstIterator); that this class is one is inferred
// Array2d6000, Iterator2d6000, Erase_2d6000, IndexOf, RemoveRange, data, capacity, unk0C, size, item: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/Unlockce0980.h"

struct Iterator2d6000
{
    Iterator2d6000() : item(nullptr) {}
    explicit Iterator2d6000(std::uint32_t* a_item) : item(a_item) {}
    Iterator2d6000(const Iterator2d6000& a_rhs) : item(a_rhs.item) {}
    // guess: a destructor with nothing to do, as the 2013 map has one for the game's array iterators. The compared function
    // also keeps room for a by-value copy, which it does not do without a destructor here.
    ~Iterator2d6000() {}

    std::uint32_t* item;  // 00
};
static_assert(sizeof(Iterator2d6000) == 0x8, "iterator size");

// An unordered array of four-byte items: a removed item is replaced from the end.
struct Array2d6000
{
    // Removes the item at a_where. Returns the same position, or a null iterator once the array is empty.
    Iterator2d6000 Erase_2d6000(const Iterator2d6000& a_where);  // compared: 0x2d6000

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
static_assert(offsetof(Array2d6000, capacity) == 0x8, "capacity offset");
static_assert(offsetof(Array2d6000, size) == 0x10, "size offset");
