// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function10bff0: GUESS(low)
// Target10bff0, Elem10bff0, Array10bff0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target10bff0 {
    void Call10bd30();  // external: 0x10bd30
};

struct Elem10bff0 {
    std::uint8_t unk00[0x8];
    Target10bff0* ptr08;
};
static_assert(offsetof(Elem10bff0, ptr08) == 0x8, "Elem10bff0::ptr08 offset");
static_assert(sizeof(Elem10bff0) == 0x10, "Elem10bff0 size");

struct Array10bff0 {
    Elem10bff0* data00;
};
static_assert(offsetof(Array10bff0, data00) == 0x0, "Array10bff0::data00 offset");

void Function10bff0(Array10bff0* a_arr, std::uint32_t a_unused, std::uint32_t a_count);  // compared: 0x10bff0
