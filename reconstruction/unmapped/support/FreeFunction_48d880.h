// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function48d880, Reference_48d880, State_48d880, references, unknown, active, id, value, index, reference, mode: GUESS(low)
#pragma once

#include <intrin.h>

struct Reference_48d880
{
    virtual ~Reference_48d880();
// volatile: Shared ownership requires atomic updates.
    volatile long references;
};

struct State_48d880
{
    unsigned char unknown[8];
    bool active;
    unsigned id;
    unsigned long long value;
    int index;
    Reference_48d880* reference;
    unsigned char mode;
};

void Function48d880(State_48d880* state, const unsigned* id, unsigned char mode);
