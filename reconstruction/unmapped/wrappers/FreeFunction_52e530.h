// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function52e530, Host52e530, unk00, f04: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Host52e530
{
    std::uint32_t unk00;
    float f04;
};

// Three-way compares f04 between two objects, returning -1, 0, or 1.
std::int32_t Function52e530(const Host52e530* a_lhs, const Host52e530* a_rhs);
