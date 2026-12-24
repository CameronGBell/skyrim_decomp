// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11c5760, State11c5760, Inputs11c5760, Outputs11c5760, prefix, enabled, mode, gap, data, tail, first, second, Process11c5760, Finish11c5760: GUESS(low)
#pragma once

#include <cstdint>

struct State11c5760 {
    void* prefix;
    unsigned char enabled, mode;
    unsigned char gap[6];
    unsigned char data[72];
    void* tail;
};

struct Inputs11c5760 {
    void* first;
    void* second;
};

struct Outputs11c5760 {
    unsigned char* mode;
    unsigned char* data;
    void** tail;
};

extern "C" bool Process11c5760(Inputs11c5760*, unsigned char*, Outputs11c5760*);
extern "C" void Finish11c5760(unsigned char*);

bool Function11c5760(State11c5760* state, void* first, void* second, void*, unsigned* status);  // compared: 0x11c5760
