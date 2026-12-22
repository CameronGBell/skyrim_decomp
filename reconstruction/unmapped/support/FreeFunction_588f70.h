// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function588f70, Vec_588f70, Function125ad40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void Function125ad40(void* a_out, void* a_item);

struct Vec_588f70
{
    void** begin;  // 00
    void** end;    // 08
};
static_assert(offsetof(Vec_588f70, end) == 0x08, "Vec_588f70::end offset");

bool Function588f70(const Vec_588f70* a_vec, std::uint32_t a_index, void* a_out);  // compared: 0x588f70
