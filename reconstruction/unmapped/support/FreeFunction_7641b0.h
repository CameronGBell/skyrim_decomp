// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// gContext7641b0, gFound7641b0, IsActive7641b0, Lookup7641b0, Current7641b0, Find7641b0, Function7641b0: GUESS(low)
#pragma once

extern "C" {
    extern void* gContext7641b0;
    extern unsigned char gFound7641b0;
    bool IsActive7641b0(void*);
    void* Lookup7641b0(unsigned);
    void* Current7641b0(void*);
    int Find7641b0(void*, void*);
}

void Function7641b0();
