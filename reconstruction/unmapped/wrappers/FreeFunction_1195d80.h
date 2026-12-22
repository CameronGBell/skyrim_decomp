// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1195d80, Host1195d80, Inner1195d80, inner10, val6c, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner1195d80
{
    std::uint8_t unk00[0x6c];
    std::uint32_t val6c;
};
static_assert(offsetof(Inner1195d80, val6c) == 0x6c, "val offset");

struct Host1195d80
{
    std::uint8_t unk00[0x10];
    const Inner1195d80* inner10;
};
static_assert(offsetof(Host1195d80, inner10) == 0x10, "inner offset");

// Returns a nested 32-bit member when the intermediate pointer is non-null, or 0 otherwise.
std::uint32_t Function1195d80(const Host1195d80* a_host);
