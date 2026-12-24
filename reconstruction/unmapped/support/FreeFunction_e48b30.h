// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione48b30, Ownere48b30, Regione48b30, unknown, prefix, first, second, gap, region, last, flags, count, data, remainder, releasee48b30, refreshe48b30, invalidatee48b30, resete48b30: GUESS(low)
#pragma once

struct Regione48b30 {
    void* data;
    unsigned count;
    unsigned char unknown[0x7c];
    unsigned char flags;
};

struct Ownere48b30 {
    unsigned char prefix[0x10];
    void* first;
    void* unknown;
    void* second;
    unsigned char gap[0x20];
    Regione48b30 region;
    unsigned char remainder[0xa8];
    void* last;
};

extern "C" void releasee48b30(void*);
extern "C" void refreshe48b30(Regione48b30*, unsigned, unsigned);

void Functione48b30(Ownere48b30* owner);
