// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function15bd060, Obj15bd060, Helper15e2970, Helper15bd0a0, unk00, sub80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj15bd060
{
    std::uint8_t unk00[0x80];  // 00
    std::uint8_t sub80;        // 80
};
static_assert(offsetof(Obj15bd060, sub80) == 0x80, "sub80 offset");

void* Helper15e2970(void* a_sub);                          // external: 0x15e2970
void Helper15bd0a0(Obj15bd060* a_self, void* a_found);     // external: 0x15bd0a0

bool Function15bd060(Obj15bd060* a_self);  // compared: 0x15bd060
