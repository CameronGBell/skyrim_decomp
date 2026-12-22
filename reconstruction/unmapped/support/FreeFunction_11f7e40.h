// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11f7e40, Object11f7e40, Queue11f7e40, prefix, references, slots, count, next: GUESS(low)
#pragma once

#include <intrin.h>

struct Object11f7e40
{
    void* prefix;
    long references;
};

struct Queue11f7e40
{
    unsigned char prefix[16];
    Object11f7e40* slots[256];
    unsigned count;
    unsigned next;
};

bool Function11f7e40(Queue11f7e40* queue, Object11f7e40* const& source);
