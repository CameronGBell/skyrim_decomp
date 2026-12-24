// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfcb0f0, Queue_fcb0f0, Owner_fcb0f0, Job_fcb0f0, prefix, count, queue, state, append_fcb0f0: GUESS(low)
#pragma once

#include <intrin.h>

struct Queue_fcb0f0 {
    unsigned char prefix[0x30];
    unsigned count;
};

struct Owner_fcb0f0 {
    unsigned char prefix[0x128];
    Queue_fcb0f0 queue;
};

struct Job_fcb0f0 {
    unsigned char prefix[12];
// volatile: Concurrent workers update this state atomically.
    volatile long state;
};

extern "C" void append_fcb0f0(Queue_fcb0f0*, Job_fcb0f0*, unsigned);

void Functionfcb0f0(Owner_fcb0f0* owner, Job_fcb0f0* job);
