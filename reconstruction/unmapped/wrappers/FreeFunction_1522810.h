// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1522810, Arg1522810, Mid1522810, Leaf1522810, mid48, leaf48, val10, unk00, g_flags1_1522810, g_flags2_1522810, g_counter_1522810, g_cached_1522810: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Leaf1522810
{
    std::uint8_t unk00[0x10];
    std::uint64_t val10;
};
static_assert(offsetof(Leaf1522810, val10) == 0x10, "val10 offset");

struct Mid1522810
{
    std::uint8_t unk00[0x48];
    const Leaf1522810* leaf48;
};
static_assert(offsetof(Mid1522810, leaf48) == 0x48, "leaf48 offset");

struct Arg1522810
{
    std::uint8_t unk00[0x48];
    const Mid1522810* mid48;
};
static_assert(offsetof(Arg1522810, mid48) == 0x48, "mid48 offset");

extern std::uint32_t g_flags1_1522810;
extern std::uint32_t g_flags2_1522810;
extern std::uint32_t g_counter_1522810;
extern std::uint64_t g_cached_1522810;

// Updates cached value and dirty flags from the nested descriptor and clears the counter.
void Function1522810(void* a_unused, const Arg1522810* a_arg);
