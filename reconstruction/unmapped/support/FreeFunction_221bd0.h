// Source exposure: mixed (the pinned image listing; Fallout 3 sibling decompilation via NiQuaternion_2fbdf0.cpp).
// Code origin: adapted from reconstruction/gamebryo/nimain/NiQuaternion_2fbdf0.cpp (momusdigital/f3_decomp@f5bac1b5, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:21760 (adapted: Function221bd0; CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Function221bd0, Quat_221bd0, Matrix3_221bd0, Object_221bd0: GUESS(low) STANDIN
// w, x, y, z, entry, unk00, rotate48, a_obj, a_quat, tx, ty, tz, twx, twy, twz, txx, txy, txz, tyy, tyz, tzz: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Quat_221bd0
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(offsetof(Quat_221bd0, x) == 0x04, "Quat_221bd0::x offset");
static_assert(offsetof(Quat_221bd0, y) == 0x08, "Quat_221bd0::y offset");
static_assert(offsetof(Quat_221bd0, z) == 0x0C, "Quat_221bd0::z offset");
static_assert(sizeof(Quat_221bd0) == 0x10, "Quat_221bd0 size");

struct Matrix3_221bd0
{
    float entry[3][3];  // 00
};
static_assert(sizeof(Matrix3_221bd0) == 0x24, "Matrix3_221bd0 size");

struct Object_221bd0
{
    std::uint8_t   unk00[0x48];  // 00
    Matrix3_221bd0 rotate48;     // 48
};
static_assert(offsetof(Object_221bd0, rotate48) == 0x48, "Object_221bd0::rotate48 offset");

void Function221bd0(Object_221bd0* a_obj, const Quat_221bd0* a_quat);  // compared: 0x221bd0
