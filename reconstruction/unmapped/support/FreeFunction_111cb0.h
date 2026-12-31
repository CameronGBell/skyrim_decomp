// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, Function111cb0, Target111cb0, Wrapper111cb0, value08, self38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target111cb0
{
    explicit Target111cb0(void* a_value) : value08(a_value) {}

    virtual void Slot00();
    void* value08;
};
static_assert(offsetof(Target111cb0, value08) == 0x08, "value offset");

struct Wrapper111cb0
{
    alignas(Target111cb0) unsigned char storage[0x38];
    Target111cb0* self38;
};
static_assert(offsetof(Wrapper111cb0, self38) == 0x38, "target offset");

Wrapper111cb0* Function111cb0(Wrapper111cb0* a_out, void* a_target);  // compared: 0x111cb0
