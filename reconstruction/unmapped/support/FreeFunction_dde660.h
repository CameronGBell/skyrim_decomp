// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, Functiondde660, Primarydde660, Secondarydde660, Deriveddde660, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Primarydde660
{
    ~Primarydde660();
    virtual void Slot00();
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(Primarydde660) == 0x20, "secondary base offset");

struct Secondarydde660
{
    virtual void Slot00();
};

struct Deriveddde660 : Primarydde660, Secondarydde660
{
    ~Deriveddde660() {}
    void Slot00() override;
};

void Functiondde660(Deriveddde660* a_object);
