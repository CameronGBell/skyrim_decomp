// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1020870, Key1020870, Entry1020870, g_table1020870: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Key1020870 {
    std::uint64_t low;
    std::uint64_t high;
};
static_assert(sizeof(Key1020870) == 0x10, "Key1020870 size");

#pragma pack(push, 4)
struct Entry1020870 {
    Key1020870 key;
    std::uint32_t value;
};
#pragma pack(pop)
static_assert(offsetof(Entry1020870, value) == 0x10, "value offset");
static_assert(sizeof(Entry1020870) == 0x14, "Entry1020870 size");

extern const Entry1020870 g_table1020870[17];  // data: 0x20d07c0

std::uint32_t Function1020870(const Key1020870* a_key);  // compared: 0x1020870
