// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the heap step is the compiler's standard template; element type and order written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry138f780, Order138f780, CompareEntries138f780, unk00, unk02, unk04, unk08, items, a_left, a_right: GUESS(low) STANDIN
// FixedVector_13916e0: declared and labelled in FixedVector_13916e0.h
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <tuple>

#include "FixedVector_13916e0.h"

// Heap element ordered by unk00 then unk04, carrying a FixedVector_13916e0 payload.
struct Entry138f780
{
    std::uint16_t       unk00;  // 00
    std::uint16_t       unk02;  // 02
    std::uint16_t       unk04;  // 04
    std::uint64_t       unk08;  // 08
    FixedVector_13916e0 items;  // 10
};
static_assert(offsetof(Entry138f780, unk08) == 0x08, "Entry138f780::unk08 offset");
static_assert(offsetof(Entry138f780, items) == 0x10, "Entry138f780::items offset");
static_assert(sizeof(Entry138f780) == 0x130, "Entry138f780 size");

// Orders two heap entries lexicographically by unk00 then unk04.
inline bool CompareEntries138f780(const Entry138f780& a_left, const Entry138f780& a_right);

inline bool CompareEntries138f780(const Entry138f780& a_left, const Entry138f780& a_right)
{
    return std::tie(a_left.unk00, a_left.unk04) < std::tie(a_right.unk00, a_right.unk04);
}

// Lexicographical comparator on Entry138f780::unk00 and Entry138f780::unk04.
struct Order138f780
{
    bool operator()(const Entry138f780& a_left, const Entry138f780& a_right) const
    {
        return CompareEntries138f780(a_left, a_right);
    }
};

extern template void std::_Pop_heap_hole_by_index<Entry138f780*, Entry138f780, Order138f780>(
    Entry138f780*, std::ptrdiff_t, std::ptrdiff_t, Entry138f780&&, Order138f780);  // compared: 0x138f780
