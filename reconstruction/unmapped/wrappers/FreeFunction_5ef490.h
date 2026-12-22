// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function5ef490, Host5ef490, Inner5ef490, inner50, val37, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner5ef490
{
    std::uint8_t unk00[0x37];
    std::uint8_t val37;
};
static_assert(offsetof(Inner5ef490, val37) == 0x37, "val offset");

struct Host5ef490
{
    std::uint8_t unk00[0x50];
    const Inner5ef490* inner50;
};
static_assert(offsetof(Host5ef490, inner50) == 0x50, "inner offset");

// Compares two nested unsigned byte fields, returning -1 if lhs > rhs, 1 if lhs < rhs, and 0 if equal.
std::int32_t Function5ef490(const Host5ef490* a_lhs, const Host5ef490* a_rhs);
