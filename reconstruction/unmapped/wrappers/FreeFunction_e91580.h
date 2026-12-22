// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione91580, Hoste91580, val8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hoste91580
{
    std::uint8_t unk00[0x8];
    float val8;
};
static_assert(offsetof(Hoste91580, val8) == 0x8, "val offset");

// Compares two float members with less-than.
bool Functione91580(const Hoste91580* a_lhs, const Hoste91580* a_rhs);
