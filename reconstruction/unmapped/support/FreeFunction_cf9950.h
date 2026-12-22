// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioncf9950, Item_cf9950, Obj_cf9950, CreateItem_cf9950: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class __declspec(novtable) Item_cf9950
{
public:
    virtual void Slot00();
    virtual void Init();  // 01 (+0x08)
};

Item_cf9950* CreateItem_cf9950(std::int32_t a_index);

struct Obj_cf9950
{
    std::uint8_t unk00[0x60];  // 00
    Item_cf9950* items60[6];   // 60
};
static_assert(offsetof(Obj_cf9950, items60) == 0x60, "Obj_cf9950::items60 offset");

void Functioncf9950(Obj_cf9950* a_obj);  // compared: 0xcf9950
