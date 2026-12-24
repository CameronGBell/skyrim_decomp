// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9bd1a0, Lock9bd1a0, owner, depth, State9bd1a0, reserved, lock, unknown, flag, Acquire9bd1a0, g_currentThread9bd1a0: GUESS(low)
#pragma once

#include <intrin.h>

struct Lock9bd1a0 {
    unsigned long owner;
    long depth;
};

struct State9bd1a0 {
    unsigned char reserved[80];
    Lock9bd1a0 lock;
    unsigned char unknown;
    unsigned char flag;
};

extern "C" {
void Acquire9bd1a0(Lock9bd1a0**, Lock9bd1a0*);
extern unsigned long (*g_currentThread9bd1a0)();
}

unsigned char Function9bd1a0(State9bd1a0* state);
