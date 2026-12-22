// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioned79f0, Paired79f0, unknowned79f0, firsted79f0, seconded79f0, g_paired79f0, g_storageed79f0, initializeed79f0, configureed79f0: GUESS(low)
#pragma once

struct Paired79f0 {
    unsigned char unknowned79f0[16];
    void* firsted79f0;
    void* seconded79f0;
};

extern "C" {
    extern Paired79f0* g_paired79f0;
    extern Paired79f0 g_storageed79f0;
    Paired79f0* initializeed79f0(Paired79f0*);
    void configureed79f0(void*, unsigned);
}

void Functioned79f0();
