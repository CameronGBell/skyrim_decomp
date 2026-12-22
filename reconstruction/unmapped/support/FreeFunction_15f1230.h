// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function15f1230, Vec15f1230, Holder15f1230, g_holder15f1230, Helper12f9c0, begin00, end08, cap10, vec90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec15f1230
{
    void** begin00;  // 00
    void** end08;    // 08
    void** cap10;    // 10
};
static_assert(offsetof(Vec15f1230, end08) == 0x08, "end08 offset");
static_assert(offsetof(Vec15f1230, cap10) == 0x10, "cap10 offset");

struct Holder15f1230
{
    std::uint8_t unk00[0x90];  // 00
    Vec15f1230 vec90;          // 90
};
static_assert(offsetof(Holder15f1230, vec90) == 0x90, "vec90 offset");

extern Holder15f1230* g_holder15f1230;                                // external: 0x369acb8
extern void Helper12f9c0(Vec15f1230* vec, void** pos, void* const* value);  // external: 0x12f9c0

void Function15f1230(void* unused, void* value);
