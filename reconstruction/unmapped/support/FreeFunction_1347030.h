// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1347030, Item_1347030, g_fn_1347030, g_enabled_1347030, g_callback_1347030: GUESS(low)
#pragma once

#include <cstdint>

struct Item_1347030
{
    void* field00;  // 00
};

extern void (*g_fn_1347030)(void* a_arg);
extern std::uint64_t g_enabled_1347030;
extern void (*g_callback_1347030)(Item_1347030* a_item);

void Function1347030(void* a_unused, Item_1347030* a_item);  // compared: 0x1347030
