// Source exposure: mixed (type names in the pinned image through TextRecord13c24f0.h; the pinned image listing).
// Code origin: the sort is the compiler's standard template; the order follows TextOrder13c1580 of the merged TextOrder13c1580.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: TextOrder13c1ba0::operator(), from TextOrder13c1580 of the merged unmapped/support/TextOrder13c1580.h (CC0-1.0)
// TextOrder13c1ba0: GUESS(low) STANDIN; the original comparison type is unknown. TextOrder13c1580.h has the same order, for a view of the record without its move constructor
// CompareTexts128ec10, a_first, a_second, a_left, a_right: GUESS(low)
// TextRecord13c24f0, text048: from TextRecord13c24f0.h, labelled there
#pragma once

#include <algorithm>
#include <cstddef>

#include "TextRecord13c24f0.h"

// Compares two texts that end with a zero: below zero when a_first comes before a_second.
int CompareTexts128ec10(const char* a_first, const char* a_second);  // callee at 0x128ec10

// Orders the records by their second text.
struct TextOrder13c1ba0
{
    // True when the second text of a_left comes before that of a_right.
    bool operator()(const TextRecord13c24f0& a_left, const TextRecord13c24f0& a_right) const
    {
        return CompareTexts128ec10(a_left.text048.data(), a_right.text048.data()) < 0;
    }
};

// noinline: own body at 0x13c0740; the image calls it out of line
template <>
TextRecord13c24f0* std::_Insertion_sort_unchecked<TextRecord13c24f0*, TextOrder13c1ba0>(TextRecord13c24f0*, TextRecord13c24f0* const, TextOrder13c1ba0);
// noinline: own body at 0x13c1580, compared in TextOrder13c1580.cpp; the image calls it out of line
template <>
void std::_Pop_heap_hole_by_index<TextRecord13c24f0*, TextRecord13c24f0, TextOrder13c1ba0>(
    TextRecord13c24f0*, std::ptrdiff_t, std::ptrdiff_t, TextRecord13c24f0&&, TextOrder13c1ba0);
// noinline: own body at 0x13c0b40; the image calls it out of line
template <>
void std::_Make_heap_unchecked<TextRecord13c24f0*, TextOrder13c1ba0>(TextRecord13c24f0*, TextRecord13c24f0*, TextOrder13c1ba0);
