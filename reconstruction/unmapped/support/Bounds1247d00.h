// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Bounds1247d00, Bounds1247d00::Bounds1247d00, Bounds1247d00::minimum, Bounds1247d00::maximum, Bounds1247d00::items, Bounds1247d00::unkA0: GUESS(low); the class is not identified
// Point1247d00, Point1247d00::x, Point1247d00::y, Point1247d00::z, a_value: GUESS(low) STANDIN
// SmallStorage1247d00, SmallStorage1247d00::SmallStorage1247d00, SmallStorage1247d00::capacity, SmallStorage1247d00::unk04, SmallStorage1247d00::local, ItemCount1247d00, ItemCount1247d00::size, ItemCount1247d00::unk04, SmallArray1247d00, kStoredInline1247d00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point1247d00
{
    explicit Point1247d00(float a_value) : x(a_value), y(a_value), z(a_value) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point1247d00) == 0xC, "Point1247d00 size");

// The capacity word of a small array that keeps its items inside itself.
constexpr std::uint32_t kStoredInline1247d00 = 0x80000000;

class SmallStorage1247d00
{
public:
    SmallStorage1247d00() : capacity(kStoredInline1247d00) {}

    std::uint32_t capacity;     // 00
    std::uint32_t unk04;        // 04
    std::uint8_t  local[0x78];  // 08
};
static_assert(sizeof(SmallStorage1247d00) == 0x80, "SmallStorage1247d00 size");

class ItemCount1247d00
{
public:
    ItemCount1247d00();   // compared callee: 0xce0970
    ~ItemCount1247d00();  // compared callee: 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

class SmallArray1247d00 : public SmallStorage1247d00, public ItemCount1247d00
{
};
static_assert(sizeof(SmallArray1247d00) == 0x88, "SmallArray1247d00 size");

class Bounds1247d00
{
public:
    Bounds1247d00();  // compared: 0x1247d00

    Point1247d00      minimum;  // 00
    Point1247d00      maximum;  // 0C
    SmallArray1247d00 items;    // 18
    std::uint32_t     unkA0;    // A0
};
static_assert(offsetof(Bounds1247d00, items) == 0x18, "Bounds1247d00::items offset");
static_assert(offsetof(Bounds1247d00, unkA0) == 0xA0, "Bounds1247d00::unkA0 offset");
