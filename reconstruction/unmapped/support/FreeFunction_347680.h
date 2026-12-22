// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function347680, Node347680, List347680: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node347680 {
    void* item;
    Node347680* next;
};
static_assert(offsetof(Node347680, item) == 0x0, "item offset");
static_assert(offsetof(Node347680, next) == 0x8, "next offset");

struct List347680 {
    std::uint8_t unk00[0x40];
    std::uint32_t count40;
    std::uint8_t unk44[0x1C];
    Node347680 head60;
};
static_assert(offsetof(List347680, count40) == 0x40, "count40 offset");
static_assert(offsetof(List347680, head60) == 0x60, "head60 offset");

void* Function347680(List347680* a_list, std::uint32_t a_index);  // compared: 0x347680
