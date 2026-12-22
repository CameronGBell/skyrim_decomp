// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1302ca0, Control1302ca0, Handle1302ca0, destroyValue, destroyControl, strong, weak, value, control: GUESS(low)
#pragma once

#include <intrin.h>

struct Control1302ca0
{
    virtual void destroyValue() = 0;
    virtual void destroyControl() = 0;
    long strong;
    long weak;
};

struct Handle1302ca0
{
    void* value;
    Control1302ca0* control;
};

void Function1302ca0(Handle1302ca0* handle);
