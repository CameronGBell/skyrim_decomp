// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function117740, Entry117740, Storage117740, DestroyRange117740, first, last, limit, words: GUESS(low)
#pragma once

#include <memory>

struct Entry117740 {
    unsigned long long words[2];
};

struct Storage117740 {
    Entry117740* first;
    Entry117740* last;
    Entry117740* limit;
};

extern "C" void DestroyRange117740(Entry117740*, Entry117740*);

void Function117740(Storage117740* storage);
