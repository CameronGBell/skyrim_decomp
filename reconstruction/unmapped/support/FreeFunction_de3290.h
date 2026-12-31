// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, Functionde3290, Primaryde3290, Secondaryde3290, Derivedde3290, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Primaryde3290
{
    ~Primaryde3290();
    virtual void Slot00();
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(Primaryde3290) == 0x20, "secondary base offset");

struct Secondaryde3290
{
    virtual void Slot00();
};

struct Derivedde3290 : Primaryde3290, Secondaryde3290
{
    ~Derivedde3290() {}
    void Slot00() override;
};

void Functionde3290(Derivedde3290* a_object);
