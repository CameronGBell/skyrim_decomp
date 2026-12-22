// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Function14c99d0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

const void* GetClassType17eed0();  // external: 0x17eed0

struct Elem14c99d0 {
    void* value00;

    void Seteb1040(const void* a_value);  // external: 0xeb1040
};
static_assert(sizeof(Elem14c99d0) == 0x8, "Elem14c99d0 size");

struct Array14c99d0 {
    std::uint8_t unk00[0x8];
    Elem14c99d0* data08;
};
static_assert(offsetof(Array14c99d0, data08) == 0x8, "Array14c99d0::data08 offset");

void Function14c99d0(Array14c99d0* a_arr, std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x14c99d0
