// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1342a40, Host1342a40, Inner1342a40, inner21fc0, val78, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner1342a40
{
    std::uint8_t unk00[0x78];
    std::int64_t val78;
};
static_assert(offsetof(Inner1342a40, val78) == 0x78, "val offset");

struct Host1342a40
{
    std::uint8_t unk00[0x21fc0];
    const Inner1342a40* inner21fc0;
};
static_assert(offsetof(Host1342a40, inner21fc0) == 0x21fc0, "inner offset");

// Returns a nested 64-bit signed field when the intermediate pointer is non-null, or -1 otherwise.
std::int64_t Function1342a40(const Host1342a40* a_host);
