// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function478e90, Target_478e90, Dispatch_478e90, unknown_478e90, query_478e90, dispatch_478e90, Reference_478e90, count_478e90, State_478e90, prefix_478e90, reference_478e90, pending_478e90, Eligible_478e90, Notify_478e90: GUESS(low)
#pragma once

#include <intrin.h>

struct Target_478e90;
struct Dispatch_478e90 {
    void (*unknown_478e90[112])();
    void* (*query_478e90)(Target_478e90*);
};
struct Target_478e90 {
    Dispatch_478e90* dispatch_478e90;
};
struct Reference_478e90 {
    virtual ~Reference_478e90();
// volatile: The interlocked release updates this shared reference count.
    volatile long count_478e90;
};
struct State_478e90 {
    unsigned char prefix_478e90[16];
    Reference_478e90* reference_478e90;
    bool pending_478e90;
};

extern "C" bool Eligible_478e90(Target_478e90*);
extern "C" void Notify_478e90(Target_478e90*, unsigned);

void Function478e90(State_478e90* state, Target_478e90** input);
