// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function449ed0, Entry_449ed0, CompareBlock_15a9804: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_449ed0
{
    std::uint8_t unk00[0x10];
    std::uint64_t key10;
    std::uint8_t data18[0x38];
};
static_assert(offsetof(Entry_449ed0, key10) == 0x10, "Entry_449ed0::key10 offset");
static_assert(offsetof(Entry_449ed0, data18) == 0x18, "Entry_449ed0::data18 offset");

bool Function449ed0(const Entry_449ed0* a_lhs, const Entry_449ed0* a_rhs);  // compared: 0x449ed0
