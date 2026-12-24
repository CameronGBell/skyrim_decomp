// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona896f0, Sinka896f0, Texta896f0, locala896f0, heapa896f0, sizea896f0, capacitya896f0, Queuea896f0, begina896f0, enda896f0, limita896f0, unknowna896f0, streama896f0, queuea896f0, fieldsa896f0, flagsa896f0, Copya896f0, Growa896f0, Senda896f0: GUESS(low)
#pragma once

#include <cstdint>

struct Texta896f0 {
    union {
        char locala896f0[16];
        char* heapa896f0;
    };
    std::uint64_t sizea896f0;
    std::uint64_t capacitya896f0;
};
struct Queuea896f0 {
    Texta896f0* begina896f0;
    Texta896f0* enda896f0;
    Texta896f0* limita896f0;
};
struct Sinka896f0 {
    void* unknowna896f0;
    void* streama896f0;
    Queuea896f0 queuea896f0;
    std::uint64_t fieldsa896f0[22];
    unsigned char flagsa896f0;
};

extern "C" void Copya896f0(Texta896f0*, const Texta896f0*);
extern "C" void Growa896f0(Queuea896f0*, Texta896f0*, const Texta896f0*);
extern "C" void Senda896f0(void*, const char*, std::uint64_t);

void Functiona896f0(Sinka896f0* sink, const Texta896f0* text);
