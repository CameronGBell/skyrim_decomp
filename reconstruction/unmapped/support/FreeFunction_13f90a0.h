// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13f90a0, State_13f90a0, prefix, section, slots, unknown, tail, Init_13f90a0, InitSection_13f90a0: GUESS(low)
#pragma once

#include <cstring>

struct State_13f90a0
{
    unsigned char prefix[0xed0];
    unsigned char section[0x5a8];
    void* slots[4];
    unsigned char unknown[0x16a0];
    void* tail;
};

static_assert(sizeof(State_13f90a0) == 0x2b40, "state size");
extern "C" void Init_13f90a0(State_13f90a0*);
extern "C" void InitSection_13f90a0(unsigned char*);

void Function13f90a0(void*, State_13f90a0* state);
