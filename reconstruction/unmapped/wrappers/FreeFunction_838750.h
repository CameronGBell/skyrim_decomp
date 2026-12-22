// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function838750, Host838750, Inner838750, inner10, val14c, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner838750
{
    std::uint8_t unk00[0x14c];
    float val14c;
};
static_assert(offsetof(Inner838750, val14c) == 0x14c, "val offset");

struct Host838750
{
    std::uint8_t unk00[0x10];
    const Inner838750* inner10;
};
static_assert(offsetof(Host838750, inner10) == 0x10, "inner offset");

// Ignores the first argument and returns a nested float member from the second argument.
float Function838750(void* a_unused, const Host838750* a_host);
