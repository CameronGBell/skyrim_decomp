// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8247e0 Function8247e0
// Adapted bodies: none
// Function8247e0, Item_8247e0, Entry_8247e0, Owner_8247e0, value_10, item_00, items_178, count_188: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Item_8247e0
{
    std::uint8_t unk_00[0x10];
    void* value_10;
};

struct Entry_8247e0
{
    Item_8247e0* item_00;
    std::uint64_t unk_08;
};

struct Owner_8247e0
{
    std::uint8_t unk_00[0x178];
    Entry_8247e0* items_178;
    std::uint8_t unk_180[8];
    std::uint32_t count_188;
};

bool Function8247e0(const Owner_8247e0* a_owner, void* a_target);
