// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object11d26a0, Object11d26a0::Object11d26a0, Object11d26a0::unk00, Object11d26a0::part04, Object11d26a0::part90: GUESS(low); the class is not identified
// Part1218830, Part1218830::unk00, Part1218830::unk04, Part1218830::unk7C, Point1218830, Point1218830::x, Point1218830::y, Point1218830::z, Part11d25d0, Part11d25d0::unk00: GUESS(low) STANDIN; members built out of line, by their constructors' addresses; the members of the first are those of TweenerHistory in the merged skyrim/ai/movement/MovementTweenerArbiter_12306f0.h
#pragma once

#include <cstddef>
#include <cstdint>

struct Point1218830
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A number and points.
class Part1218830
{
public:
    Part1218830();   // compared callee: 0x1218830
    ~Part1218830();  // unwind callee at 0x1218890

    std::uint32_t unk00;      // 00
    Point1218830  unk04[10];  // 04
    Point1218830  unk7C;      // 7C
};
static_assert(sizeof(Part1218830) == 0x88, "Part1218830 size");

class Part11d25d0
{
public:
    Part11d25d0();  // callee at 0x11d25d0

    std::uint64_t unk00;  // 00
};

class Object11d26a0
{
public:
    Object11d26a0();  // compared: 0x11d26a0

    std::uint32_t unk00;   // 00
    Part1218830   part04;  // 04
    Part11d25d0   part90;  // 90
};
static_assert(offsetof(Object11d26a0, part04) == 0x4, "Object11d26a0::part04 offset");
static_assert(offsetof(Object11d26a0, part90) == 0x90, "Object11d26a0::part90 offset");
