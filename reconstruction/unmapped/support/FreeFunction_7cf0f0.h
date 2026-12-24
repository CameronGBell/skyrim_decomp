// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7cf0f0, Record7cf0f0, unknown, kind, Lookup7cf0f0, MakeKey7cf0f0, Submit7cf0f0, Reject7cf0f0, manager7cf0f0: GUESS(low)
#pragma once

#include <cstdint>

struct Record7cf0f0 {
    char unknown[0x1a];
    unsigned char kind;
};

extern "C" {
    Record7cf0f0* Lookup7cf0f0(void*);
    unsigned* MakeKey7cf0f0(void*, unsigned*);
    void Submit7cf0f0(void*, unsigned*, Record7cf0f0*);
    void Reject7cf0f0(void*);
    extern void* manager7cf0f0;
}

bool Function7cf0f0(void*, void* source, void* request);
