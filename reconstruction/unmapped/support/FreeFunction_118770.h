// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function118770, Entry_118770, Buf_118770, StrPtr_118770, kEmptyString_118770, Function10d710: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char kEmptyString_118770[];

struct Entry_118770
{
    void* ptr00;         // 00
    std::uint32_t val08; // 08
    std::uint32_t unk0C; // 0C
};
static_assert(offsetof(Entry_118770, val08) == 0x08, "Entry_118770::val08 offset");
static_assert(sizeof(Entry_118770) == 0x10, "Entry_118770 size");

struct Buf_118770
{
    std::uint8_t unk00[0x08];  // 00
    Entry_118770* cur08;       // 08
};
static_assert(offsetof(Buf_118770, cur08) == 0x08, "Buf_118770::cur08 offset");

struct StrPtr_118770
{
    const char* text00;  // 00
};

void Function10d710(Entry_118770* a_entry, const char* a_text, std::uint32_t a_flag);

void Function118770(Buf_118770* a_buf, const StrPtr_118770* a_src);  // compared: 0x118770
