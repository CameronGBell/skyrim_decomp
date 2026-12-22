// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1374870, Host1374870, Inner1374870, inner21fc0, val78, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner1374870
{
    std::uint8_t unk00[0x78];
    std::int64_t val78;
};
static_assert(offsetof(Inner1374870, val78) == 0x78, "val offset");

struct Host1374870
{
    std::uint8_t unk00[0x21fc0];
    const Inner1374870* inner21fc0;
};
static_assert(offsetof(Host1374870, inner21fc0) == 0x21fc0, "inner offset");

// Returns a nested 64-bit signed field when the intermediate pointer is non-null, or -1 otherwise.
std::int64_t Function1374870(const Host1374870* a_host);
