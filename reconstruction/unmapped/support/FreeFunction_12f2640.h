// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12f2640, Elem_12f2640, Vec_12f2640, Item_12f2640, Obj_12f2640, Function12f3fa0, Function12f2c10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem_12f2640
{
    std::uint8_t data00[0x78];  // 00
};
static_assert(sizeof(Elem_12f2640) == 0x78, "Elem_12f2640 size");

struct Vec_12f2640
{
    Elem_12f2640* begin00;  // 00
    Elem_12f2640* end08;    // 08
    Elem_12f2640* cap10;    // 10
};
static_assert(offsetof(Vec_12f2640, end08) == 0x08, "Vec_12f2640::end08 offset");
static_assert(offsetof(Vec_12f2640, cap10) == 0x10, "Vec_12f2640::cap10 offset");

struct Item_12f2640
{
    std::uint8_t unk00[0x08];  // 00
    std::uint32_t idx08;       // 08
};
static_assert(offsetof(Item_12f2640, idx08) == 0x08, "Item_12f2640::idx08 offset");

struct Obj_12f2640
{
    std::uint8_t unk00[0xF8];   // 00
    Vec_12f2640 vecF8;          // F8
    std::uint8_t unk110[0x38];  // 110
    std::uint32_t counts148[1]; // 148
};
static_assert(offsetof(Obj_12f2640, vecF8) == 0xF8, "Obj_12f2640::vecF8 offset");
static_assert(offsetof(Obj_12f2640, counts148) == 0x148, "Obj_12f2640::counts148 offset");

void Function12f3fa0(Vec_12f2640* a_vec, Elem_12f2640* a_pos, const Item_12f2640* a_item);
void Function12f2c10(Vec_12f2640* a_vec, Elem_12f2640* a_pos, const Item_12f2640* a_item);

void Function12f2640(Obj_12f2640* a_obj, const Item_12f2640* a_item);  // compared: 0x12f2640
