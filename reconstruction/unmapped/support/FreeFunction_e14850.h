// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione14850, Worker_e14850, Dispatch_e14850, slots, run, dispatch, unknown, flags, count, reserved, handle, result, signal_e14850: GUESS(low)
#pragma once

struct Worker_e14850;

struct Dispatch_e14850 {
    void* slots[3];
    int (*run)(Worker_e14850*);
};

struct Worker_e14850 {
    const Dispatch_e14850* dispatch;
    unsigned char unknown[40];
// volatile: Interlocked updates share these flags with concurrent readers.
    volatile long flags;
// volatile: Interlocked increments count successful signals across threads.
    volatile long count;
    unsigned char reserved[16];
    void* handle;
    int result;
};

extern "C" unsigned (*signal_e14850)(void*);

extern "C" void Functione14850(Worker_e14850* worker);
