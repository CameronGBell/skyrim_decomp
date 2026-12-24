// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond11940, Pair_d11940, Ref_d11940, prefix, count, first, second, flags, reserved, tail, Clear_d11940, Release_d11940, pair, ref: GUESS(low)
#pragma once

struct Ref_d11940 {
    unsigned char prefix[16];
    unsigned count;
};

struct Pair_d11940 {
    Ref_d11940* first;
    Ref_d11940* second;
    unsigned char flags;
    unsigned char reserved[7];
    unsigned char tail[1];
};

extern "C" void Clear_d11940(void*);
extern "C" void Release_d11940(Ref_d11940*);

void Functiond11940(Pair_d11940* pair);  // compared: 0xd11940
