// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione81450, Paire81450, hi, lo: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Paire81450
{
    std::uint16_t hi;
    std::uint16_t lo;
};

// Compares two 16-bit pairs lexicographically by first word then second word.
bool Functione81450(const Paire81450* a_lhs, const Paire81450* a_rhs);
