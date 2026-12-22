// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec9f90, Blockec9f90, refs, region, unknown, releaseRegionec9f90: GUESS(low)
#pragma once

#include <intrin.h>

struct Blockec9f90
{
    long refs;
    void* region;
    void* unknown;
};

extern "C" __declspec(dllimport) int releaseRegionec9f90(void*, size_t, unsigned);

void Functionec9f90(Blockec9f90* const* owner);
