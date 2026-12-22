// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione5b840, Nodee5b840, unknown, value, reserved, children, count: GUESS(low)
#pragma once

#include <cstddef>

struct Nodee5b840 {
    unsigned char unknown[0x20];
    unsigned value;
    unsigned char reserved[12];
    Nodee5b840** children;
    std::size_t count;
};

unsigned Functione5b840(Nodee5b840* node);
