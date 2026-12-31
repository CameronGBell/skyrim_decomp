// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ClearFixedText12f9430, Optional64_12f9430, FixedList_12f9430, BoundedText_12f9430, TailBlock_12f9430, Record12f9430: GUESS(low) STANDIN
// value, hasValue, count, items, unk00, length, text, Append, words, opt000, opt010, unk020, unk024, unk028, list030, unk138, unk140, unk148, unk150, text158, text268, textA78, text1288, unk1318, text1320, tail1430: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Resets a fixed-capacity text buffer to empty.
inline void ClearFixedText12f9430(std::size_t& a_length, char* a_text);

inline void ClearFixedText12f9430(std::size_t& a_length, char* a_text)
{
    a_length = 0;
    a_text[0] = 0;
}

// Optional 64-bit value that clears the source flag when moved.
struct Optional64_12f9430
{
    // noexcept: part of the defaulted noexcept move constructor at 0x12f9430 (verified __std_terminate unwind state).
    Optional64_12f9430(Optional64_12f9430&& a_other) noexcept
    {
        hasValue = a_other.hasValue;
        if (a_other.hasValue) {
            value = a_other.value;
            a_other.hasValue = false;
        }
    }

    std::uint64_t value;     // 00
    bool          hasValue;  // 08
};
static_assert(sizeof(Optional64_12f9430) == 0x10, "Optional64_12f9430 size");

// Fixed-capacity inline list of 64-bit elements.
template <std::size_t N>
struct FixedList_12f9430
{
    // noexcept: part of the defaulted noexcept move constructor at 0x12f9430 (verified __std_terminate unwind state).
    FixedList_12f9430(FixedList_12f9430&& a_other) noexcept : count(0)
    {
        for (std::size_t i = 0; i < a_other.count; ++i) {
            items[i] = a_other.items[i];
        }
        count = a_other.count;
        a_other.count = 0;
    }

    std::size_t   count;     // 00
    std::uint64_t items[N];  // 08
};
static_assert(sizeof(FixedList_12f9430<32>) == 0x108, "FixedList_12f9430<32> size");

// Fixed-capacity inline text whose move copies characters through Append and empties the source.
template <std::size_t N, int Tag>
struct BoundedText_12f9430
{
    // noexcept: 0x12f9430 has a verified __std_terminate unwind state covering each inlined Append call here.
    BoundedText_12f9430(BoundedText_12f9430&& a_other) noexcept
    {
        ClearFixedText12f9430(length, text);
        Append(a_other.text, a_other.length);
        ClearFixedText12f9430(a_other.length, a_other.text);
    }

    void Append(const char* a_text, std::size_t a_count);  // callees: 0x12faf40, 0x12fb380, 0x12fb270, 0x1259dd0

    std::uint64_t unk00;    // 00
    std::size_t   length;   // 08
    char          text[N];  // 10
};
static_assert(sizeof(BoundedText_12f9430<0x100, 0>) == 0x110, "BoundedText_12f9430<0x100> size");
static_assert(sizeof(BoundedText_12f9430<0x800, 0>) == 0x810, "BoundedText_12f9430<0x800> size");
static_assert(sizeof(BoundedText_12f9430<0x80, 0>) == 0x90, "BoundedText_12f9430<0x80> size");

// Trivially copyable 48-byte trailing block.
struct TailBlock_12f9430
{
    std::uint64_t words[6];  // 00
};
static_assert(sizeof(TailBlock_12f9430) == 0x30, "TailBlock_12f9430 size");

// Compound record holding optional values, an inline list, five fixed texts and a trailing data block.
class Record12f9430
{
public:
    // noexcept: 0x12f9430 has a verified __std_terminate unwind state (state 0 -> -1) covering the Append calls.
    Record12f9430(Record12f9430&& a_other) noexcept;  // compared: 0x12f9430

    Optional64_12f9430             opt000;    // 0000
    Optional64_12f9430             opt010;    // 0010
    std::uint32_t                  unk020;    // 0020
    bool                           unk024;    // 0024
    std::uint32_t                  unk028;    // 0028
    FixedList_12f9430<32>          list030;   // 0030
    std::uint32_t                  unk138;    // 0138
    std::uint64_t                  unk140;    // 0140
    std::uint32_t                  unk148;    // 0148
    std::uint64_t                  unk150;    // 0150
    BoundedText_12f9430<0x100, 0>  text158;   // 0158
    BoundedText_12f9430<0x800, 0>  text268;   // 0268
    BoundedText_12f9430<0x800, 0>  textA78;   // 0A78
    BoundedText_12f9430<0x80, 0>   text1288;  // 1288
    bool                           unk1318;   // 1318
    BoundedText_12f9430<0x100, 1>  text1320;  // 1320
    TailBlock_12f9430              tail1430;  // 1430
};
static_assert(offsetof(Record12f9430, list030) == 0x0030, "Record12f9430::list030 offset");
static_assert(offsetof(Record12f9430, unk138) == 0x0138, "Record12f9430::unk138 offset");
static_assert(offsetof(Record12f9430, text158) == 0x0158, "Record12f9430::text158 offset");
static_assert(offsetof(Record12f9430, text268) == 0x0268, "Record12f9430::text268 offset");
static_assert(offsetof(Record12f9430, textA78) == 0x0A78, "Record12f9430::textA78 offset");
static_assert(offsetof(Record12f9430, text1288) == 0x1288, "Record12f9430::text1288 offset");
static_assert(offsetof(Record12f9430, unk1318) == 0x1318, "Record12f9430::unk1318 offset");
static_assert(offsetof(Record12f9430, text1320) == 0x1320, "Record12f9430::text1320 offset");
static_assert(offsetof(Record12f9430, tail1430) == 0x1430, "Record12f9430::tail1430 offset");
static_assert(sizeof(Record12f9430) == 0x1460, "Record12f9430 size");
