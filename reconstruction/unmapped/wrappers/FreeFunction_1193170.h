// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1193170, Host1193170, Out1193170, f10, f18, z0, z8, z10, out18, out20, flag28, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Out1193170
{
    std::uint64_t z0;
    std::uint64_t z8;
    std::uint64_t z10;
    std::uint64_t out18;
    std::uint64_t out20;
    bool flag28;
};
static_assert(offsetof(Out1193170, out18) == 0x18, "out18 offset");
static_assert(offsetof(Out1193170, flag28) == 0x28, "flag offset");

struct Host1193170
{
    std::uint8_t unk00[0x10];
    std::uint64_t f10;
    std::uint64_t f18;
};
static_assert(offsetof(Host1193170, f10) == 0x10, "f10 offset");

// Clears three leading 64-bit output fields, copies two 64-bit host fields, and sets flag28.
void Function1193170(const Host1193170* a_host, Out1193170* a_out);
