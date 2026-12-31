// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, gCleared_6dfba0, Function6dfba0, Object_6dfba0: GUESS(low)
#pragma once

#include <cstddef>

struct Object_6dfba0 {
    ~Object_6dfba0();
    virtual void Slot00();
};

extern void* gCleared_6dfba0;

inline Object_6dfba0::~Object_6dfba0()
{
    gCleared_6dfba0 = nullptr;
}

void Function6dfba0(Object_6dfba0* a_object);
