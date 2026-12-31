// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, Function1124c0, Target1124c0, Node_1124c0, value08, self38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target1124c0
{
    explicit Target1124c0(void* const& a_value) : value08(a_value) {}

    virtual void Slot00();
    void* value08;
};
static_assert(offsetof(Target1124c0, value08) == 0x08, "value offset");

struct Node_1124c0
{
    alignas(Target1124c0) unsigned char storage[0x38];
    Target1124c0* self38;
};
static_assert(offsetof(Node_1124c0, self38) == 0x38, "target offset");

void Function1124c0(Node_1124c0* a_node, void* const* a_ptr);  // compared: 0x1124c0
