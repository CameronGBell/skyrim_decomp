// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function223c20, Vec223c20, Vec223c20::x, Vec223c20::y, Vec223c20::z, Entry223c20, Entry223c20::key00, Entry223c20::vec04, Hash151C2C0, Push226630, a_self, a_vec, a_entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec223c20
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec223c20) == 0x0C, "Vec223c20 size");

struct Entry223c20
{
    std::uint32_t key00;  // 00
    Vec223c20 vec04;      // 04
};
static_assert(offsetof(Entry223c20, vec04) == 0x04, "vec04 offset");

std::uint32_t Hash151C2C0(const Vec223c20* a_vec);
void Push226630(void* a_self, const Entry223c20* a_entry);

void Function223c20(void* a_self, const Vec223c20* a_vec);  // compared: 0x223c20
