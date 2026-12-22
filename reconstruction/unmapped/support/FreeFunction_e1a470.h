// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione1a470, ItemE1a470, ObjE1a470, g_scaleE1a470, g_defaultE1a470, val0A, items50, count58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ItemE1a470
{
    std::uint8_t unk00[0x0A];  // 00
    std::uint16_t val0A;       // 0A
};
static_assert(sizeof(ItemE1a470) == 0x0C, "ItemE1a470 size");
static_assert(offsetof(ItemE1a470, val0A) == 0x0A, "val0A offset");

struct ObjE1a470
{
    std::uint8_t unk00[0x50];  // 00
    ItemE1a470* items50;       // 50
    std::uint64_t count58;     // 58
};
static_assert(offsetof(ObjE1a470, items50) == 0x50, "items50 offset");
static_assert(offsetof(ObjE1a470, count58) == 0x58, "count58 offset");

extern const float g_scaleE1a470;    // external: 0x1b5be8c
extern const float g_defaultE1a470;  // external: 0x17f4240

float Functione1a470(const ObjE1a470* obj, std::uint32_t index);
