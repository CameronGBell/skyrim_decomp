// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Resource100d1f0, Slot0100d1f0, Slot1100d1f0, Release100d1f0, Pair100d1f0, first100d1f0, second100d1f0, unknown100d1f0, references100d1f0, Function100d1f0: GUESS(low)
#pragma once

#include <intrin.h>

struct Resource100d1f0 {
    virtual void Slot0100d1f0() = 0;
    virtual void Slot1100d1f0() = 0;
    virtual void Release100d1f0() = 0;
};

struct Pair100d1f0 {
    Resource100d1f0* first100d1f0;
    Resource100d1f0* second100d1f0;
    void* unknown100d1f0;
    long references100d1f0;
};

void Function100d1f0(void*, Pair100d1f0* pair);
