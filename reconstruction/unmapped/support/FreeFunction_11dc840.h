// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11dc840, Shared_11dc840, Record_11dc840, refs, prefix, shared, first, second, third, copyPrefix_11dc840: GUESS(low)
#pragma once

#include <intrin.h>

struct Shared_11dc840 {
    virtual ~Shared_11dc840();
    long refs;
};

struct Record_11dc840 {
    unsigned char prefix[48];
    Shared_11dc840* shared;
    unsigned first;
    unsigned second;
    unsigned third;
};

extern "C" void copyPrefix_11dc840(Record_11dc840*, const Record_11dc840*);

Record_11dc840* Function11dc840(Record_11dc840* dest, const Record_11dc840* source);
