// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9ecd30, Block9ecd30, refs, reserved, first, second, ReleasePart9ecd30, _InterlockedExchangeAdd: GUESS(low)
#pragma once

#include <intrin.h>

struct Block9ecd30 {
    long refs;
    unsigned char reserved[12];
    unsigned char first[48];
    unsigned char second[40];
};

extern "C" void ReleasePart9ecd30(void* part);

void Function9ecd30(Block9ecd30** slot);
