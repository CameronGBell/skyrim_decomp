// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce4790, Ownerce4790, Viewce4790, data, refs, owner, value, Acquirece4790, _InterlockedDecrement: GUESS(low)
#pragma once

#include <intrin.h>

struct Ownerce4790 {
    void* data;
    long refs;
};

struct Viewce4790 {
    Ownerce4790* owner;
    void* value;
};

extern "C" void* Acquirece4790(Ownerce4790* owner);

void Functionce4790(Ownerce4790** source, Viewce4790* view);
