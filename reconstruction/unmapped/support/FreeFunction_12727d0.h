// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12727d0, Slot_12727d0, slots, first, count, Control_12727d0, destroyValue_12727d0, destroyControl_12727d0, strong, weak, value, control: GUESS(low)
#pragma once

#include <intrin.h>

struct Control_12727d0 {
    virtual void destroyValue_12727d0() = 0;
    virtual void destroyControl_12727d0() = 0;
    long strong;
    long weak;
};

struct Slot_12727d0 {
    void* value;
    Control_12727d0* control;
};

void Function12727d0(Slot_12727d0** slots, unsigned first, unsigned count);
