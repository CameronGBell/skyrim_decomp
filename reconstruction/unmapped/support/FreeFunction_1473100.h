// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1473100, Variant1473100, storage, kind, Reset1473100, CopyFirst1473100, CopySecond1473100: GUESS(low)
#pragma once

struct Variant1473100 {
    unsigned char storage[0x238];
    int kind;
};

extern "C" void Reset1473100(Variant1473100*);
extern "C" void CopyFirst1473100(Variant1473100*, const Variant1473100*);
extern "C" void CopySecond1473100(Variant1473100*, const Variant1473100*);

Variant1473100* Function1473100(Variant1473100* dest, const Variant1473100* source);
