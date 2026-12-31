// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object8b78d0, Object8b78d0::Object8b78d0, Object8b78d0::owner, Object8b78d0::point08, Object8b78d0::point14, Object8b78d0::unk20, Object8b78d0::unk28, a_owner: GUESS(low); the class is not identified
// Point8b78d0, Point8b78d0::x, Point8b78d0::y, Point8b78d0::z, a_rhs, g_zeroPoint_8b78d0: GUESS(low) STANDIN; a point of three floats and the zero constant it starts from
#pragma once

#include <cstddef>
#include <cstdint>

struct Point8b78d0
{
    Point8b78d0(const Point8b78d0& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point8b78d0) == 0xC, "Point8b78d0 size");

extern const Point8b78d0 g_zeroPoint_8b78d0;  // rva: 0x331c458

class Object8b78d0
{
public:
    explicit Object8b78d0(void* a_owner);  // compared: 0x8b78d0

    void*         owner;    // 00
    Point8b78d0   point08;  // 08
    Point8b78d0   point14;  // 14
    std::uint64_t unk20;    // 20
    std::uint64_t unk28;    // 28
};
static_assert(offsetof(Object8b78d0, point14) == 0x14, "Object8b78d0::point14 offset");
static_assert(offsetof(Object8b78d0, unk20) == 0x20, "Object8b78d0::unk20 offset");
static_assert(sizeof(Object8b78d0) == 0x30, "Object8b78d0 size");
