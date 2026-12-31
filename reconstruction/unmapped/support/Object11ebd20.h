// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object11ebd20, Object11ebd20::Object11ebd20, Object11ebd20::maximum, Object11ebd20::minimum, Object11ebd20::unk18, Object11ebd20::unk20, Object11ebd20::unk28: GUESS(low); the class is not identified
// Point11ebd20, Point11ebd20::x, Point11ebd20::y, Point11ebd20::z, a_value: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Point11ebd20
{
    explicit Point11ebd20(float a_value) : x(a_value), y(a_value), z(a_value) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point11ebd20) == 0xC, "Point11ebd20 size");

class Object11ebd20
{
public:
    Object11ebd20();  // compared: 0x11ebd20

    Point11ebd20  maximum;  // 00
    Point11ebd20  minimum;  // 0C
    std::uint64_t unk18;    // 18
    std::uint64_t unk20;    // 20
    std::uint32_t unk28;    // 28
};
static_assert(offsetof(Object11ebd20, unk18) == 0x18, "Object11ebd20::unk18 offset");
static_assert(offsetof(Object11ebd20, unk28) == 0x28, "Object11ebd20::unk28 offset");
