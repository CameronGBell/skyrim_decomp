// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1495ca0, PooledString_1495ca0, Entry_1495ca0, Swap_14953e0, _stricmp: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);  // external: 0x17c91e8

struct PooledString_1495ca0
{
    PooledString_1495ca0(const PooledString_1495ca0& a_other);             // external: 0xeb1040
    PooledString_1495ca0& operator=(const PooledString_1495ca0& a_other);  // external: 0xeb11e0
    ~PooledString_1495ca0();                                               // external: 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(PooledString_1495ca0) == 0x08, "PooledString_1495ca0 size");

struct Entry_1495ca0
{
    PooledString_1495ca0 name;   // 00
    std::uint64_t        value;  // 08
};
static_assert(sizeof(Entry_1495ca0) == 0x10, "Entry_1495ca0 size");

void Swap_14953e0(Entry_1495ca0& a_first, Entry_1495ca0& a_second);  // external: 0x14953e0

void Function1495ca0(void* a_context, Entry_1495ca0* a_items, std::uint32_t a_count);  // compared: 0x1495ca0
