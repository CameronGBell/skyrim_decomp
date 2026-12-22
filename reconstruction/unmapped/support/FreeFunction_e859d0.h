// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione859d0, Positione859d0, unknowne859d0, xe859d0, ye859d0, movee859d0: GUESS(low)
#pragma once

struct Positione859d0 {
    unsigned char unknowne859d0[0x98];
    int xe859d0;
    int ye859d0;
};

extern "C" {
    void movee859d0(Positione859d0*, int, int, int, int);
}

void Functione859d0(Positione859d0* position, float x, float y);
