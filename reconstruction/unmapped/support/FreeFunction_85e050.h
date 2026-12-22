// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function85e050, Obj85e050, Entry85e050, Key85e050, Call858f30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Key85e050
{
    std::uint64_t qword00;  // 0x00
    std::uint16_t word08;   // 0x08
};
static_assert(offsetof(Key85e050, qword00) == 0x00, "qword00 offset");
static_assert(offsetof(Key85e050, word08) == 0x08, "word08 offset");

struct Entry85e050
{
    std::uint8_t unk00[0x08];  // 0x00
    Key85e050 key08;           // 0x08
};
static_assert(offsetof(Entry85e050, key08) == 0x08, "key08 offset");

struct Obj85e050
{
    std::uint8_t unk00[0x1E8];  // 0x000
    std::uint64_t qword1E8;     // 0x1E8
    std::uint16_t word1F0;      // 0x1F0
    std::uint8_t unk1F2[0x16];  // 0x1F2
    void* child208;             // 0x208
    std::uint64_t extra210;     // 0x210
};
static_assert(offsetof(Obj85e050, qword1E8) == 0x1E8, "qword1E8 offset");
static_assert(offsetof(Obj85e050, word1F0) == 0x1F0, "word1F0 offset");
static_assert(offsetof(Obj85e050, child208) == 0x208, "child208 offset");
static_assert(offsetof(Obj85e050, extra210) == 0x210, "extra210 offset");

bool Call858f30(void* a_child, const Key85e050* a_key, std::uint64_t a_extra);  // 0x858f30

bool Function85e050(const Obj85e050* a_obj, const Entry85e050* a_entry);  // compared: 0x85e050
