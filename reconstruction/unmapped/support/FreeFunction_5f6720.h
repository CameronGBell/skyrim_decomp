// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5f6720, String5f6720, Obj5f6720, g_empty1b58020, Set10d710, unk00, val78, str80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_empty1b58020[];  // external: 0x1b58020

struct String5f6720
{
    void Set10d710(const char* a_str, std::uint32_t a_len);  // external: 0x10d710
};

struct Obj5f6720
{
    std::uint8_t unk00[0x78];  // 00
    std::int64_t val78;        // 78
    const char* str80;         // 80
};
static_assert(offsetof(Obj5f6720, val78) == 0x78, "Obj5f6720::val78 offset");
static_assert(offsetof(Obj5f6720, str80) == 0x80, "Obj5f6720::str80 offset");

bool Function5f6720(const Obj5f6720* a_obj, std::int64_t* a_outVal, String5f6720* a_outStr);  // compared: 0x5f6720
