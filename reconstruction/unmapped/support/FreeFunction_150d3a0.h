// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function150d3a0, Queue150d3a0, Item150d3a0, unknown150d3a0, pending150d3a0, rank150d3a0, reserved150d3a0, queue150d3a0, Rank150d3a0, Submit150d3a0: GUESS(low)
#pragma once

#include <cstdint>

struct Queue150d3a0 {
    unsigned char unknown150d3a0[0x70];
    void* pending150d3a0;
};

struct Item150d3a0 {
    unsigned char unknown150d3a0[8];
    unsigned rank150d3a0;
    unsigned char reserved150d3a0[0x11c];
    Queue150d3a0* queue150d3a0;
};

extern "C" unsigned Rank150d3a0(void*);
extern "C" void Submit150d3a0(void*, Item150d3a0*);

bool Function150d3a0(void*, Item150d3a0* item);
