// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x134b170 (unmapped/support/Entry134b170); an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Entry146e490, firstText, secondText, FixedString_14603d0, first, last, end, length, text, a_other: GUESS(low) STANDIN
// std::vector, std::vector::push_back: the standard library's own names
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// A string that keeps short text inside itself and moves to a heap block when it grows.
// Only the move constructor and the layout are declared.
struct FixedString_14603d0
{
    FixedString_14603d0(FixedString_14603d0&& a_other);  // callee at 0x14603d0

    char*        first;  // 00; the heap block, if any
    char*        last;   // 08
    char*        end;    // 10
    std::size_t  length; // 18
    char         text[60];  // 20
};
static_assert(offsetof(FixedString_14603d0, text) == 0x20, "text offset");
static_assert(sizeof(FixedString_14603d0) == 0x60, "FixedString_14603d0 size");

// One record of the list: two strings of the same kind.
struct Entry146e490
{
    FixedString_14603d0 firstText;   // 00
    FixedString_14603d0 secondText;  // 60
};
static_assert(offsetof(Entry146e490, secondText) == 0x60, "secondText offset");
static_assert(sizeof(Entry146e490) == 0xC0, "Entry146e490 size");
