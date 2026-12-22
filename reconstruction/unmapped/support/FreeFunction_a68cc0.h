// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona68cc0, Pair_a68cc0, Lookup_a76e60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair_a68cc0
{
    std::uint8_t unk00[0x10];   // 0x00
    std::uint8_t key10[0x18];   // 0x10
    std::uint8_t key28;         // 0x28
};
static_assert(offsetof(Pair_a68cc0, key10) == 0x10, "key10 offset");
static_assert(offsetof(Pair_a68cc0, key28) == 0x28, "key28 offset");

void* Lookup_a76e60(void* a_map, const void* a_key);  // 0xa76e60

bool Functiona68cc0(const Pair_a68cc0* a_self, void* a_map);  // compared: 0xa68cc0
