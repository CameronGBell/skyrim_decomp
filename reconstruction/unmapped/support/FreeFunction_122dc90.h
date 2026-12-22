// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function122dc90, Owner122dc90, Entry122dc90, prefix, entry, references, Destroy122dc90: GUESS(low)
#pragma once

#include <intrin.h>
#include <new>

struct Entry122dc90 {
    long references;
};

struct Owner122dc90 {
    unsigned char prefix[0x2e8];
    Entry122dc90* entry;
};

extern "C" void Destroy122dc90(Entry122dc90* entry);

void Function122dc90(Owner122dc90* owner);
