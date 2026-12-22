// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function15e2d40, Owner_15e2d40, Find_15e2970, Apply_15bd0a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner_15e2d40
{
    std::uint8_t unk00[0x80];  // 0x00
    std::uint8_t sub80;        // 0x80

    void Apply_15bd0a0(void* a_item);  // 0x15bd0a0
};
static_assert(offsetof(Owner_15e2d40, sub80) == 0x80, "sub80 offset");

void* Find_15e2970(void* a_sub);  // 0x15e2970

bool Function15e2d40(Owner_15e2d40* a_self);  // compared: 0x15e2d40
