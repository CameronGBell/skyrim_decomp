// Source exposure: binary-analysis (the pinned image listing; standard headers only).
// Code origin: original from local analysis; no adapted bodies.
// SPDX-License-Identifier: CC0-1.0
// Entry6f4b40, Array6f4b40, Child6f4b40, Owner6f4b40, FreeEntry6f4b40, ReleaseArray6f4b40, Function6f4b40: GUESS(low); partial layout and names inferred from local listing.
#pragma once

#include <cstdint>
#include <cstddef>

struct Entry6f4b40
{
    std::uint8_t unknown00[0x18];  // 00
};

struct Array6f4b40
{
    Entry6f4b40** data;  // 00
    std::uint32_t cap;   // 08
    std::uint32_t unk0C; // 0C
    std::uint32_t size;  // 10

};

struct Child6f4b40
{
    std::uint8_t unknown00[0x240];  // 000
    Array6f4b40 items;              // 240
};

struct Owner6f4b40
{
    std::uint8_t unknown00[0x10];  // 00
    Child6f4b40* child10;          // 10
};

void FreeEntry6f4b40(void* a_ptr, std::size_t a_size);  // external: 0x15a743c
void ReleaseArray6f4b40(Array6f4b40* a_array);          // external: 0xce0ed0

void Function6f4b40(Owner6f4b40* a_self);  // compared: 0x6f4b40
