// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function15cee20, Key_15cee20, KeyHolder_15cee20, Item_15cee20, g_count369adc0, g_items369adb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Key_15cee20
{
    std::uint32_t value00;  // 00
};

struct KeyHolder_15cee20
{
    const Key_15cee20* key00;  // 00
};

struct Item_15cee20
{
    std::uint8_t unk00[0x50];  // 00
    std::uint32_t key50;       // 50
    std::uint8_t unk54[0x0C];  // 54
    std::uint8_t flag60;       // 60
};
static_assert(offsetof(Item_15cee20, key50) == 0x50, "Item_15cee20::key50 offset");
static_assert(offsetof(Item_15cee20, flag60) == 0x60, "Item_15cee20::flag60 offset");

extern std::uint32_t g_count369adc0;
extern Item_15cee20** g_items369adb0;

void Function15cee20(void* a_unused, const KeyHolder_15cee20* a_keyHolder);  // compared: 0x15cee20
