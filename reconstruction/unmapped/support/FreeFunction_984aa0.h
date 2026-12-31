// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; sort helper from HeapSortArray_ce0f40.h.
// SPDX-License-Identifier: CC0-1.0
// Function984aa0, Entry_984aa0, Compare_984aa0: GUESS(low)
#pragma once

#include "HeapSortArray_ce0f40.h"

#include <cstddef>
#include <cstdint>

struct Entry_984aa0
{
    std::uint8_t unk00[0x18];  // 00
    float        key18;        // 18
    bool         flag1C;       // 1C
    std::uint8_t unk1D[0x3];   // 1D
};
static_assert(offsetof(Entry_984aa0, key18) == 0x18, "Entry_984aa0::key18 offset");
static_assert(offsetof(Entry_984aa0, flag1C) == 0x1C, "Entry_984aa0::flag1C offset");
static_assert(sizeof(Entry_984aa0) == 0x20, "Entry_984aa0 size");

struct Compare_984aa0
{
    int operator()(const Entry_984aa0& a_lhs, const Entry_984aa0& a_rhs) const
    {
        if (a_lhs.flag1C && !a_rhs.flag1C) {
            return -1;
        }
        if (!a_lhs.flag1C && a_rhs.flag1C) {
            return 1;
        }
        if (a_lhs.key18 < a_rhs.key18) {
            return -1;
        }
        if (a_lhs.key18 > a_rhs.key18) {
            return 1;
        }
        return 0;
    }
};

void Function984aa0(HeapSortArray<Entry_984aa0>& a_array, const Compare_984aa0& a_compare, std::uint32_t a_low, std::uint32_t a_high);
