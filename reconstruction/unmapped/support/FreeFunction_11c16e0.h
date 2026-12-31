// Source exposure: mixed (pinned image listing and the project units named below).
// Code origin: adapted from FreeFunction_154ce20 and FreeFunction_124ff20 in this project.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: SortIndices11c16e0 from Function154ce20 and Compare11c16e0::operator() from Order124ff20::operator() (unmapped/support, CC0-1.0).
// SortIndices11c16e0, Compare11c16e0, ScoredItem11c16e0, items, score, unk00, unk34, a_array, a_compare, a_low, a_high, middle, a_left, a_right: GUESS(low)
// ScrapSortArray and Partition are labelled in HeapSortArray_ce0f40.h.
#pragma once

#include "HeapSortArray_ce0f40.h"

struct ScoredItem11c16e0
{
    std::uint8_t unk00[0x30];
    float score;
    std::uint32_t unk34;
};
static_assert(sizeof(ScoredItem11c16e0) == 0x38, "Scored item stride");

struct Compare11c16e0
{
    const ScrapSortArray<ScoredItem11c16e0>* items;

    int operator()(const std::uint32_t& a_left, const std::uint32_t& a_right) const
    {
        if (items->data[a_left].score > items->data[a_right].score) {
            return 1;
        }
        if (items->data[a_right].score > items->data[a_left].score) {
            return -1;
        }
        return 0;
    }
};

void SortIndices11c16e0(ScrapSortArray<std::uint32_t>& a_array, const Compare11c16e0& a_compare, std::uint32_t a_low, std::uint32_t a_high);
