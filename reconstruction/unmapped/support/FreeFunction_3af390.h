// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function3af390, Entry3af390, Helper3af8f0, unk00, count10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry3af390
{
    std::uint8_t unk00[0x10];  // 00
    std::uint32_t count10;     // 10
};
static_assert(offsetof(Entry3af390, count10) == 0x10, "count10 offset");

void Helper3af8f0(
    Entry3af390* a_entry,
    std::uint32_t* a_out,
    std::uint32_t a_first,
    std::uint32_t a_last);  // external: 0x3af8f0

void Function3af390(Entry3af390* const* a_table, std::int32_t a_index);  // compared: 0x3af390
