// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function16cb90, Result16cb90, val20, unk00, Callee17e840: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Result16cb90
{
    std::uint8_t unk00[0x20];
    std::uint8_t val20;
};
static_assert(offsetof(Result16cb90, val20) == 0x20, "val offset");

const Result16cb90* Callee17e840(void* a_arg, std::uint32_t a_tag);

// Queries the helper with constant 0x91 and returns a byte member when non-null, or 0.
std::uint8_t Function16cb90(void* a_arg);
