// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function43f170, Host43f170, unk00, fa8: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host43f170
{
    std::uint8_t unk00[0xa8];
    float fa8;
};
static_assert(offsetof(Host43f170, fa8) == 0xa8, "fa8 offset");

// Three-way compares fa8 between two objects via their difference, returning -1, 0, or 1.
std::int32_t Function43f170(const Host43f170* a_lhs, const Host43f170* a_rhs);
