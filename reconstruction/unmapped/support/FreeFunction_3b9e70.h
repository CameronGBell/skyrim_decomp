// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3b9e70, Node3b9e70, Container3b9e70, Lookup3b9e70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node3b9e70 {
    std::uint8_t unk00[0x20];
    std::uint8_t data20;
};
static_assert(offsetof(Node3b9e70, data20) == 0x20, "data20 offset");

struct Container3b9e70 {
    std::uint8_t unk00[0x08];
    std::uint8_t map08;
};
static_assert(offsetof(Container3b9e70, map08) == 0x8, "map08 offset");

bool Lookup3b9e70(void* a_map, const char* const* a_key, Node3b9e70** a_outNode);  // callee: 0x3bb040
void* Function3b9e70(Container3b9e70* a_container, const char* const* a_key);  // compared: 0x3b9e70
