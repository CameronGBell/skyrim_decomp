// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x134b170 (unmapped/support/Entry134b170); an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Entry13e5350, details, state, RecordDetails_1383fd0, RecordState_13d2c80, FixedString13e5350, firstText, secondText, object, control, text, first, last, end, length, unk440, unk442, unk444, unk010, a_other: GUESS(low) STANDIN
// std::vector, std::vector::push_back: the standard library's own names
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// A string that keeps short text inside itself and moves to a heap block when it grows.
struct FixedString13e5350
{
    wchar_t*    first;      // 00; the heap block, if any
    wchar_t*    last;       // 08
    wchar_t*    end;        // 10
    std::size_t length;     // 18
    wchar_t     text[256];  // 20
};
static_assert(sizeof(FixedString13e5350) == 0x220, "FixedString13e5350 size");

// The first half of a record: two strings and a few small values.
struct RecordDetails_1383fd0
{
    RecordDetails_1383fd0(RecordDetails_1383fd0&& a_other);  // callee at 0x1383fd0

    FixedString13e5350 firstText;   // 000
    FixedString13e5350 secondText;  // 220
    std::uint16_t      unk440;      // 440
    std::uint8_t       unk442;      // 442
    std::uint32_t      unk444;      // 444
};
static_assert(sizeof(RecordDetails_1383fd0) == 0x448, "RecordDetails_1383fd0 size");

// The second half of a record. Moving it hands over the two leading pointers and starts with an empty text.
struct RecordState_13d2c80
{
    RecordState_13d2c80(RecordState_13d2c80&& a_other);  // callee at 0x13d2c80

    void*              object;   // 000
    void*              control;  // 008
    std::uint8_t       unk010;   // 010
    FixedString13e5350 text;     // 018
};
static_assert(offsetof(RecordState_13d2c80, text) == 0x18, "text offset");
static_assert(sizeof(RecordState_13d2c80) == 0x238, "RecordState_13d2c80 size");

// One record of the list.
struct Entry13e5350
{
    RecordDetails_1383fd0 details;  // 000
    RecordState_13d2c80   state;    // 448
};
static_assert(offsetof(Entry13e5350, state) == 0x448, "state offset");
static_assert(sizeof(Entry13e5350) == 0x680, "Entry13e5350 size");
