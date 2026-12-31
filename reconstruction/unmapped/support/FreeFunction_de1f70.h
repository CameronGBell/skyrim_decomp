// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, Functionde1f70, Primaryde1f70, Secondaryde1f70, Derivedde1f70, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Primaryde1f70
{
    ~Primaryde1f70();
    virtual void Slot00();
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(Primaryde1f70) == 0x20, "secondary base offset");

struct Secondaryde1f70
{
    virtual void Slot00();
};

struct Derivedde1f70 : Primaryde1f70, Secondaryde1f70
{
    ~Derivedde1f70() {}
    void Slot00() override;
};

void Functionde1f70(Derivedde1f70* a_object);
