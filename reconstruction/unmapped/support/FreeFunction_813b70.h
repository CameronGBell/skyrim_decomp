// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function813b70, Limits813b70, Level813b70, Mode813b70, kOutsideBounds, kAtLeastUpper, mode, lower, upper, level, unk00, unk01, unk02, unk08, always, a_limits, a_level: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// How a level is tested.
enum Mode813b70 : std::uint32_t
{
    kOutsideBounds = 0,
    kAtLeastUpper = 1
};

// Two bounds and the way they are used.
struct Limits813b70
{
    std::uint32_t unk00;     // 00
    Mode813b70    mode;      // 04
    std::uint8_t  unk08[8];  // 08
    std::uint8_t  lower;     // 10
    std::uint8_t  upper;     // 11
};
static_assert(offsetof(Limits813b70, upper) == 0x11, "Limits813b70::upper offset");

// A level with three flags.
struct Level813b70
{
    std::uint8_t level;   // 00
    bool         unk01;   // 01
    bool         unk02;   // 02
    bool         always;  // 03
};
static_assert(sizeof(Level813b70) == 0x4, "Level813b70 size");

bool Function813b70(const Limits813b70& a_limits, const Level813b70& a_level);  // compared: 0x813b70
