// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1472cc0, Variant1472cc0, storage, kind, CopyFirst1472cc0, CopySecond1472cc0: GUESS(low)
#pragma once

struct Variant1472cc0 {
    unsigned char storage[0x238];
    int kind;
};

extern "C" void CopyFirst1472cc0(Variant1472cc0*, const Variant1472cc0*);
extern "C" void CopySecond1472cc0(Variant1472cc0*, const Variant1472cc0*);

Variant1472cc0* Function1472cc0(Variant1472cc0* dest, const Variant1472cc0* source);
