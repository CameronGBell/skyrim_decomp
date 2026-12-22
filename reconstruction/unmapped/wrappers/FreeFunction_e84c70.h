// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione84c70, Paire84c70, lo, hi: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Paire84c70
{
    std::uint32_t lo;
    std::uint32_t hi;
};

// Compares two 32-bit pairs lexicographically by high word then low word, checking whether the second is less than the first.
bool Functione84c70(const Paire84c70* a_lhs, const Paire84c70* a_rhs);
