// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncc0df0, Range_cc0df0, begin, end, ReadRange_cc0df0, Decode_cc0df0: GUESS(low)
#pragma once

struct Range_cc0df0
{
    const char* begin;
    const char* end;
};

extern "C" int ReadRange_cc0df0(void*, void*, Range_cc0df0*);
extern "C" int Decode_cc0df0(Range_cc0df0*, void*);

int Functioncc0df0(void* input, void* key, void* output);
