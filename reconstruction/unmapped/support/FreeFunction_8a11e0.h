// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function8a11e0, Obj8a11e0, Call736f20, LoadDataEndian8a11e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj8a11e0
{
    std::uint64_t field00;  // 0x00
    std::uint64_t field08;  // 0x08
    std::uint32_t field10;  // 0x10
};
static_assert(offsetof(Obj8a11e0, field00) == 0x00, "field00 offset");
static_assert(offsetof(Obj8a11e0, field08) == 0x08, "field08 offset");
static_assert(offsetof(Obj8a11e0, field10) == 0x10, "field10 offset");

void Call736f20(std::uint64_t* a_field, void* a_buf);                                    // 0x736f20
void LoadDataEndian8a11e0(void* a_buf, void* a_dst, std::uint32_t a_a, std::uint32_t a_b);  // 0x637e70

void Function8a11e0(Obj8a11e0* a_obj, void* a_buf);  // compared: 0x8a11e0
