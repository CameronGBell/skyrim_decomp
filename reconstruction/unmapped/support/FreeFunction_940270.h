// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function940270, Node940270, Inner940270, Src940270, Out940270, Call915090, val00, next08, unk00, ptr08, val08, val10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node940270
{
    std::uint64_t val00;  // 00
};

struct Inner940270
{
    std::uint64_t val00;  // 00
    Node940270* next08;   // 08
};
static_assert(offsetof(Inner940270, next08) == 0x08, "Inner940270::next08 offset");

struct Src940270
{
    std::uint32_t Call915090();  // external: 0x915090

    std::uint8_t unk00[0x8];  // 00
    Inner940270* ptr08;       // 08
};
static_assert(offsetof(Src940270, ptr08) == 0x08, "Src940270::ptr08 offset");

struct Out940270
{
    std::uint64_t val00;  // 00
    std::uint64_t val08;  // 08
    std::uint32_t val10;  // 10
};
static_assert(offsetof(Out940270, val08) == 0x08, "Out940270::val08 offset");
static_assert(offsetof(Out940270, val10) == 0x10, "Out940270::val10 offset");

void Function940270(Out940270* a_out, Src940270* a_src);  // compared: 0x940270
