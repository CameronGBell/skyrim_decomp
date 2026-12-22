// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione061b0, ObjE061b0, ObjE061b0::flags00, ObjE061b0::unk01, ObjE061b0::ptr08, ReleaseCF3250_e061b0, a_obj, a_val: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ObjE061b0
{
    std::uint8_t flags00;      // 00
    std::uint8_t unk01[0x07];  // 01
    void* ptr08;               // 08
};
static_assert(offsetof(ObjE061b0, ptr08) == 0x08, "ptr08 offset");

void ReleaseCF3250_e061b0(void* a_ptr);

void Functione061b0(ObjE061b0* a_obj, std::uint32_t a_val);  // compared: 0xe061b0
