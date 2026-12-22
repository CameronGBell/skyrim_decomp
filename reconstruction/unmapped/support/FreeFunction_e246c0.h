// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione246c0, IterE246c0, ItemE246c0, AdvanceE2a5f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ItemE246c0
{
    std::uint8_t unk00[0x34];  // 0x00
    std::int8_t state34;       // 0x34
};
static_assert(offsetof(ItemE246c0, state34) == 0x34, "state34 offset");

struct IterE246c0
{
    ItemE246c0* item00;     // 0x00
    std::uint32_t index08;  // 0x08
};
static_assert(offsetof(IterE246c0, item00) == 0x00, "item00 offset");
static_assert(offsetof(IterE246c0, index08) == 0x08, "index08 offset");

void AdvanceE2a5f0(ItemE246c0* a_item);  // 0xe2a5f0

IterE246c0* Functione246c0(IterE246c0* a_iter, ItemE246c0* a_item);  // compared: 0xe246c0
