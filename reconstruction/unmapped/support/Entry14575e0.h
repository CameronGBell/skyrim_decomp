// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x134b170 (unmapped/support/Entry134b170); an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Entry14575e0, shortText, longText, FixedString_130c6e0, FixedString_14524f0, first, last, end, length, text, a_other: GUESS(low) STANDIN
// std::vector, std::vector::push_back: the standard library's own names
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// A string that keeps short text inside itself and moves to a heap block when it grows.
// Only the move constructor and the layout are declared.
struct FixedString_130c6e0
{
    FixedString_130c6e0(FixedString_130c6e0&& a_other);  // callee at 0x130c6e0

    char*        first;  // 00; the heap block, if any
    char*        last;   // 08
    char*        end;    // 10
    std::size_t  length; // 18
    char         text[40];  // 20
};
static_assert(offsetof(FixedString_130c6e0, text) == 0x20, "text offset");
static_assert(sizeof(FixedString_130c6e0) == 0x48, "FixedString_130c6e0 size");

// A string that keeps short text inside itself and moves to a heap block when it grows.
// Only the move constructor and the layout are declared.
struct FixedString_14524f0
{
    FixedString_14524f0(FixedString_14524f0&& a_other);  // callee at 0x14524f0

    char*        first;  // 00; the heap block, if any
    char*        last;   // 08
    char*        end;    // 10
    std::size_t  length; // 18
    char         text[400];  // 20
};
static_assert(offsetof(FixedString_14524f0, text) == 0x20, "text offset");
static_assert(sizeof(FixedString_14524f0) == 0x1B0, "FixedString_14524f0 size");

// One record of the list: a short and a long string.
struct Entry14575e0
{
    FixedString_130c6e0 shortText;  // 000
    FixedString_14524f0 longText;   // 048
};
static_assert(offsetof(Entry14575e0, longText) == 0x48, "longText offset");
static_assert(sizeof(Entry14575e0) == 0x1F8, "Entry14575e0 size");
