// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione26920, Pair_e26920, first, second, Pages_e26920, unknown, count, reserved, pages, Visit_e26920: GUESS(low)
#pragma once

#include <cstddef>

struct Pair_e26920 {
    unsigned first;
    unsigned second;
};

struct Pages_e26920 {
    void* unknown;
    unsigned count;
    unsigned reserved[5];
    Pair_e26920** pages;
};

extern "C" void Visit_e26920(void* visitor, unsigned* first, unsigned* second);

void Functione26920(Pages_e26920* entries, void* visitor);
