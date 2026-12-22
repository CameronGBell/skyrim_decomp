// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13d2d70, Pair_13d2d70, first, second, release_13d2d70, error_13d2d70: GUESS(low)
#pragma once

struct Pair_13d2d70
{
    void* first;
    void* second;
};

extern "C" int (*release_13d2d70)(void*);
extern "C" void* error_13d2d70();

void* Function13d2d70(Pair_13d2d70* pair);
