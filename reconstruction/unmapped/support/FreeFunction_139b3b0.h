// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function139b3b0, Elem139b3b0, DestroySub139b3b0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem139b3b0
{
    std::uint8_t unk00[0x10];   // +0x00
    std::uint8_t sub10[0x120];  // +0x10
};
static_assert(offsetof(Elem139b3b0, sub10) == 0x10, "Elem139b3b0::sub10 offset mismatch");
static_assert(sizeof(Elem139b3b0) == 0x130, "Elem139b3b0 size mismatch");

void DestroySub139b3b0(void* a_sub);
void Function139b3b0(std::uint64_t a_unused, Elem139b3b0* a_begin, Elem139b3b0* a_end);  // compared: 0x139b3b0
