// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function787e50, Context787e50, Forward787e50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Context787e50 {
    float limit;
    void* first;
    void* second;
};
static_assert(offsetof(Context787e50, limit) == 0x0, "limit offset");
static_assert(offsetof(Context787e50, first) == 0x8, "first offset");
static_assert(offsetof(Context787e50, second) == 0x10, "second offset");
static_assert(sizeof(Context787e50) == 0x18, "Context787e50 size");

void Forward787e50(
    void* a_target,
    void* a_arg2,
    void* a_arg3,
    Context787e50* a_context,
    std::uint8_t a_flag);  // callee: 0x78af90

void Function787e50(
    void* a_target,
    void* a_arg2,
    void* a_arg3,
    void* a_first,
    void* a_second,
    std::uint8_t a_flag);  // compared: 0x787e50
