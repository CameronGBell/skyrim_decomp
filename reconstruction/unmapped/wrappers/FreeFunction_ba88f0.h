// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionba88f0, Hostba88f0, flags18, val28, unk08, unk19: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostba88f0
{
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005(float a_val);
    std::uint8_t unk08[0x10];
    std::uint8_t flags18;
    std::uint8_t unk19[0xf];
    float val28;
};
static_assert(offsetof(Hostba88f0, flags18) == 0x18, "flags offset");
static_assert(offsetof(Hostba88f0, val28) == 0x28, "val offset");

// Adds the delta to a host float member and dispatches a virtual slot when flag bit 0 is clear.
void Functionba88f0(Hostba88f0* a_host, float a_delta);
