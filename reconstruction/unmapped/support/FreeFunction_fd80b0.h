// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfd80b0, Ownerfd80b0, prefix, queue, count, Itemfd80b0, state, Notifyfd80b0: GUESS(low)
#pragma once

#include <intrin.h>

struct Ownerfd80b0 {
    unsigned char prefix[0x128];
    unsigned char queue[0x300];
    unsigned count;
};

struct Itemfd80b0 {
    unsigned char prefix[12];
// volatile: Interlocked updates share this state with concurrent readers.
    volatile long state;
};

extern "C" void Notifyfd80b0(void*, Itemfd80b0*, unsigned);

void Functionfd80b0(Ownerfd80b0* owner, Itemfd80b0* item);
