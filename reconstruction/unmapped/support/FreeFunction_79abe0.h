// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function79abe0, Entry79abe0, references, Range79abe0, unknown, entries: GUESS(low)
#pragma once

#include <intrin.h>

struct Entry79abe0
{
    virtual ~Entry79abe0();
    long references;
};

struct Range79abe0
{
    void* unknown;
    Entry79abe0** entries;
};

void Function79abe0(Range79abe0* range, unsigned start, unsigned count);
