// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6f3e70, Ref_6f3e70, Owner_6f3e70, Context_6f3e70, count, unknown, owner, current, channel, destroy_6f3e70, free_6f3e70, reset_6f3e70: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstddef>

struct Ref_6f3e70 {
// volatile: The shared reference count is decremented by an interlocked operation.
    volatile long count;
};

struct Owner_6f3e70 {
    unsigned char unknown[0x218];
    unsigned char channel[0x148];
    Ref_6f3e70* current;
};

struct Context_6f3e70 {
    unsigned char unknown[0x10];
    Owner_6f3e70* owner;
};

extern "C" {
void destroy_6f3e70(Ref_6f3e70*);
void free_6f3e70(Ref_6f3e70*, std::size_t);
void reset_6f3e70(void*, unsigned);
}

extern "C" void Function6f3e70(Context_6f3e70* context);  // compared: 0x6f3e70
