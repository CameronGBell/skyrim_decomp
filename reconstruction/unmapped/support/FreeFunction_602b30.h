// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function602b30, Point602b30, Change602b30, Changes602b30, Target602b30, Targets602b30, index, point, unk10, unk0C, data, capacity, count, x, y, z, a_changes, a_targets: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point602b30
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A new point for one element.
struct Change602b30
{
    std::uint32_t index;     // 00
    Point602b30   point;     // 04
    std::uint32_t unk10[3];  // 10
};
static_assert(sizeof(Change602b30) == 0x1C, "Change602b30 size");

// An array of changes, laid out like the engine's arrays.
struct Changes602b30
{
    Change602b30* data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
};
static_assert(offsetof(Changes602b30, count) == 0x10, "Changes602b30::count offset");

struct Target602b30
{
    Point602b30   point;     // 00
    std::uint32_t unk0C[3];  // 0C
};
static_assert(sizeof(Target602b30) == 0x18, "Target602b30 size");

// The elements the changes are written to.
struct Targets602b30
{
    Target602b30* data;  // 00
};

void Function602b30(const Changes602b30& a_changes, Targets602b30* a_targets);  // compared: 0x602b30
