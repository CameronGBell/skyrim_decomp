// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1417160, Entry_1417160, Range_1417160, unknown, first, last, release_1417160: GUESS(low)
#pragma once

struct Entry_1417160 {
    unsigned char unknown[176];
};

struct Range_1417160 {
    Entry_1417160* first;
    Entry_1417160* last;
};

extern "C" void release_1417160(Entry_1417160* entry, unsigned flags);

void Function1417160(Range_1417160* range);
