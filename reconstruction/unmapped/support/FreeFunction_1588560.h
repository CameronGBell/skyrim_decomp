// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, Function1588560, Target1588560, Base1588560, Obj1588560, unk00, value144, unk08, mode140, unk144, target148: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target1588560
{
    std::uint8_t unk00[0x144];
    std::int32_t value144;
};
static_assert(offsetof(Target1588560, value144) == 0x144, "Target1588560::value144 offset");

struct Base1588560
{
    ~Base1588560();
    virtual void Slot00();
};

struct Obj1588560 : Base1588560
{
    ~Obj1588560();
    void Slot00() override;
    std::uint8_t unk08[0x138];
    std::int32_t mode140;
    std::uint8_t unk144[0x04];
    Target1588560* target148;
};
static_assert(offsetof(Obj1588560, mode140) == 0x140, "Obj1588560::mode140 offset");
static_assert(offsetof(Obj1588560, target148) == 0x148, "Obj1588560::target148 offset");

inline Obj1588560::~Obj1588560()
{
    if (mode140 == 2) {
        target148->value144 = -1;
    }
}

void Function1588560(Obj1588560* a_object);
