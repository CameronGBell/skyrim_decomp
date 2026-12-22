// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1491fc0, Node1491fc0, Out1491fc0, Obj1491fc0, Helper14968b0, value08, ptr00, flags20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node1491fc0
{
    std::uint8_t unk00[0x08];  // 00
    void* value08;             // 08
};
static_assert(offsetof(Node1491fc0, value08) == 0x08, "value08 offset");

struct Out1491fc0
{
    void* ptr00;  // 00
};

struct Obj1491fc0
{
    std::uint8_t unk00[0x20];  // 00
    std::uint32_t flags20;     // 20
};
static_assert(offsetof(Obj1491fc0, flags20) == 0x20, "flags20 offset");

extern Node1491fc0* Helper14968b0(const Obj1491fc0* obj, void* key);  // external: 0x14968b0

Out1491fc0* Function1491fc0(const Obj1491fc0* obj, Out1491fc0* out, void* const* keyPtr, bool skip);
