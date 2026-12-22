// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5a0630, Record5a0630, Shared5a0630, name, unknown, first, second, shared, refs, empty5a0630, submit5a0630: GUESS(low)
#pragma once

#include <intrin.h>

struct Shared5a0630
{
    void* unknown;
    long refs;
};

struct Record5a0630
{
    const char* name;
    unsigned char unknown[44];
    unsigned first;
    unsigned second;
    Shared5a0630* shared;
};

extern "C" const char empty5a0630[];
extern "C" void submit5a0630(const char*, Shared5a0630**, unsigned, unsigned);

void Function5a0630(const Record5a0630* record);
