// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Entry134b170, shortText, longText, FixedString_1349f30, FixedString_1349fe0, first, last, end, length, text, a_other: GUESS(low) STANDIN
// std::vector, std::vector::push_back: the standard library's own names
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// A string that keeps short text inside itself and moves to a heap block when it grows.
// Only the move constructor and the layout are declared.
struct FixedString_1349f30
{
    FixedString_1349f30(FixedString_1349f30&& a_other);  // callee at 0x1349f30

    wchar_t*     first;  // 00; the heap block, if any
    wchar_t*     last;   // 08
    wchar_t*     end;    // 10
    std::size_t  length; // 18
    wchar_t      text[48];  // 20
};
static_assert(offsetof(FixedString_1349f30, text) == 0x20, "text offset");
static_assert(sizeof(FixedString_1349f30) == 0x80, "FixedString_1349f30 size");

// A string that keeps short text inside itself and moves to a heap block when it grows.
// Only the move constructor and the layout are declared.
struct FixedString_1349fe0
{
    FixedString_1349fe0(FixedString_1349fe0&& a_other);  // callee at 0x1349fe0

    wchar_t*     first;  // 00; the heap block, if any
    wchar_t*     last;   // 08
    wchar_t*     end;    // 10
    std::size_t  length; // 18
    wchar_t      text[4048];  // 20
};
static_assert(offsetof(FixedString_1349fe0, text) == 0x20, "text offset");
static_assert(sizeof(FixedString_1349fe0) == 0x1FC0, "FixedString_1349fe0 size");

// One record of the list: a short and a long string.
struct Entry134b170
{
    FixedString_1349f30 shortText;  // 0000
    FixedString_1349fe0 longText;   // 0080
};
static_assert(offsetof(Entry134b170, longText) == 0x80, "longText offset");
static_assert(sizeof(Entry134b170) == 0x2040, "Entry134b170 size");
