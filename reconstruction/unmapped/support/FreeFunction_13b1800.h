// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13b1800, Result_13b1800, Options_13b1800, allocate_13b1800, Build_13b1800, Dispose_13b1800, object, dispose, value, single, ~Result_13b1800: GUESS(low)
#pragma once

struct Result_13b1800 {
    ~Result_13b1800();
    void* object;
    void (*dispose)(void*);
};

struct Options_13b1800 {
    unsigned value;
    bool single;
};

extern void* (*allocate_13b1800)(unsigned);
extern void* Build_13b1800(void*, void*, const Options_13b1800*, void*);
extern void Dispose_13b1800(void*);

Result_13b1800 Function13b1800(void* context, const unsigned* value, void* argument);  // compared: 0x13b1800
