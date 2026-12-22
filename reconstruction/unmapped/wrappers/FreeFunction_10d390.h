// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function10d390, StringBuf10d390, data, size10, cap18: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct StringBuf10d390
{
    char data[0x10];
    std::uint64_t size10;
    std::uint64_t cap18;
};
static_assert(offsetof(StringBuf10d390, size10) == 0x10, "size offset");
static_assert(offsetof(StringBuf10d390, cap18) == 0x18, "cap offset");

// Moves a 32-byte small-buffer string layout into destination and resets source to empty inline state.
void Function10d390(StringBuf10d390* a_dst, StringBuf10d390* a_src);
