// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function148b860, Text_148b860, Entry_148b860, Scratch_148b860, Acquire_148b860, Release_148b860, Measure_148b860, text, unknown, name, copy, size: GUESS(low)
#pragma once

#include <cstring>

struct Text_148b860 {
    const char* text;
};

struct Entry_148b860 {
    void* unknown;
    Text_148b860 name;
};

union Scratch_148b860 {
    Text_148b860 copy;
    unsigned size;
};

Text_148b860* Acquire_148b860(Text_148b860* copy, const Text_148b860* source);
void Release_148b860(Text_148b860* copy);
void Measure_148b860(Entry_148b860* entry, unsigned* size);

int Function148b860(unsigned& total, Entry_148b860* const& entry);
