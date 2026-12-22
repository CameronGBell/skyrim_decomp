// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function11f03e0, Host11f03e0, Mid11f03e0, Leaf11f03e0, Sub11f03e0, mid0, leaf0, sub10, value, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub11f03e0
{
    std::uint8_t value;
};

struct Leaf11f03e0
{
    std::uint8_t unk00[0x10];
    Sub11f03e0 sub10;
};
static_assert(offsetof(Leaf11f03e0, sub10) == 0x10, "sub offset");

struct Mid11f03e0
{
    Leaf11f03e0* leaf0;
};

struct Host11f03e0
{
    Mid11f03e0* mid0;
};

// Dereferences two leading pointers and returns the address of a subobject at offset 0x10.
Sub11f03e0* Function11f03e0(const Host11f03e0* a_host);
