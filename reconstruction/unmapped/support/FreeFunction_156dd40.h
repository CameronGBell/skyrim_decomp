// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156dd40, Block156dd40, reserved, references, metadata, Release156dd40: GUESS(low)
#pragma once

#include <intrin.h>

struct Block156dd40 {
    unsigned long long reserved;
    long long references;
    unsigned long long metadata;
};

extern "C" void Release156dd40(Block156dd40*);

Block156dd40** Function156dd40(Block156dd40** destination, Block156dd40* const* source);
