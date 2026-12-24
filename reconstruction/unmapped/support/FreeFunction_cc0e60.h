// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncc0e60, Rangecc0e60, first, last, ReadRangecc0e60, Decodecc0e60: GUESS(low)
#pragma once

struct Rangecc0e60 {
    const char* first;
    const char* last;
};

extern "C" int ReadRangecc0e60(void*, void*, Rangecc0e60*);
extern "C" int Decodecc0e60(Rangecc0e60*, void*);

int Functioncc0e60(void* input, void* cursor, void* output);
