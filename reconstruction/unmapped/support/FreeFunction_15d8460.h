// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15d8460, Pair_15d8460, low, high, Next_15d8460: GUESS(low)
#pragma once

struct Pair_15d8460
{
    unsigned low;
    unsigned high;
};

extern "C" unsigned Next_15d8460(void* source);

Pair_15d8460 Function15d8460(void* source);
