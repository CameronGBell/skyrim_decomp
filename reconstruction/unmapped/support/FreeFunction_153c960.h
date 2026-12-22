// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function153c960, Pair153c960, Source153c960, Owner153c960, unknown, first, second, reserved, release, refs, pair, source, ~Owner153c960: GUESS(low)
#pragma once

#include <intrin.h>

struct Pair153c960
{
    unsigned char unknown[24];
    unsigned short first;
    unsigned short second;
};

struct Source153c960
{
    virtual void reserved() = 0;
    virtual void release() = 0;
    long refs;
    unsigned char unknown[60];
    Pair153c960* pair;
};

struct Owner153c960
{
    Source153c960* source;

    Owner153c960(const Owner153c960&);

    inline ~Owner153c960()
    {
        auto* current = source;
// Release the source on its final reference.
        if (current && _InterlockedExchangeAdd(&current->refs, -1) == 1) {
            current->release();
        }
    }
};

void Function153c960(Owner153c960 owner, unsigned* output);
