// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncdd990, ObjCdd990, ItemCdd990, ItemVtblCdd990: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ItemCdd990;

struct ItemVtblCdd990
{
    void* slots[12];                                // 0x00
    void (*v60)(ItemCdd990* a_self, void* a_arg);   // 0x60
};
static_assert(offsetof(ItemVtblCdd990, v60) == 0x60, "v60 offset");

struct ItemCdd990
{
    ItemVtblCdd990* vtbl;  // 0x00
};

struct ObjCdd990
{
    std::uint8_t unk00[0x02];    // 0x000
    std::uint16_t countA02;      // 0x002
    std::uint16_t countB04;      // 0x004
    std::uint8_t unk06[0x02];    // 0x006
    ItemCdd990** listA08;        // 0x008
    std::uint8_t unk10[0x408];   // 0x010
    ItemCdd990** listB418;       // 0x418
};
static_assert(offsetof(ObjCdd990, countA02) == 0x02, "countA02 offset");
static_assert(offsetof(ObjCdd990, countB04) == 0x04, "countB04 offset");
static_assert(offsetof(ObjCdd990, listA08) == 0x08, "listA08 offset");
static_assert(offsetof(ObjCdd990, listB418) == 0x418, "listB418 offset");

bool Functioncdd990(ObjCdd990* a_obj, std::uint32_t a_index, std::uint64_t a_unused, void* a_arg);  // compared: 0xcdd990
