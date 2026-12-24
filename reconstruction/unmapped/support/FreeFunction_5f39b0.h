// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5f39b0, Control_5f39b0, destroy_5f39b0, dispose_5f39b0, strong, weak, Pair_5f39b0, unknown, first, second, control, cleanup_5f39b0: GUESS(low)
#pragma once

struct Control_5f39b0 {
    virtual void destroy_5f39b0() = 0;
    virtual void dispose_5f39b0() = 0;
    long strong;
    long weak;
};

struct Pair_5f39b0 {
    void* unknown;
    unsigned char first[0x20];
    unsigned char second[0x18];
    Control_5f39b0* control;
};

extern "C" void cleanup_5f39b0(void*);

void Function5f39b0(Pair_5f39b0* pair);  // compared: 0x5f39b0
