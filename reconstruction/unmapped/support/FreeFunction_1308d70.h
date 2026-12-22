// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1308d70, Control1308d70, Destroy1308d70, Delete1308d70, strong, weak, Handle1308d70, object, control: GUESS(low)
#pragma once

#include <intrin.h>

struct Control1308d70 {
    virtual void Destroy1308d70() = 0;
    virtual void Delete1308d70() = 0;
    long strong;
    long weak;
};

struct Handle1308d70 {
    void* object;
    Control1308d70* control;
};

void Function1308d70(void*, const Handle1308d70& handle);  // compared: 0x1308d70
