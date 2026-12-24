// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15e4e20, Group15e4e20, Entry15e4e20, Initialize15e4e20, active, begin, end, initialized, Update, unknown0, unknown1, unknown2, Slot0, Slot1: GUESS(low)
#pragma once

#include <cstddef>

struct Entry15e4e20
{
    virtual void Slot0() = 0;
    virtual void Slot1() = 0;
    virtual void Update() = 0;
};

struct Group15e4e20
{
    char unknown0[8];
    bool active;
    char unknown1[47];
    Entry15e4e20** begin;
    Entry15e4e20** end;
    char unknown2[32];
    bool initialized;
};

extern "C" void Initialize15e4e20(Group15e4e20* group);
void Function15e4e20(Group15e4e20* group);
