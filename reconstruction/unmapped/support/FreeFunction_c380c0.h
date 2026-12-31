// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing and project declarations for the callback and scale setter).
// Code origin: original declarations from the pinned image listing.
// Input_c380c0, data, count, stride, Functionc380c0: GUESS(low) STANDIN; the input record holds a pointer and two integers
#pragma once

#include "Hostc363e0.h"

struct Input_c380c0
{
    const void* data;
    int count;
    int stride;
};

int Functionc380c0(const void* data, int stride, int count, float scale, Hostc363e0* output);
