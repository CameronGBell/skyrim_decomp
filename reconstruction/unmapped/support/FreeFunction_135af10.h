// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function135af10, Entry_135af10, storage, Range_135af10, first, last, destroy_135af10: GUESS(low)
#pragma once

struct Entry_135af10 {
    unsigned char storage[0x5a8];
};

struct Range_135af10 {
    Entry_135af10* first;
    Entry_135af10* last;
};

extern "C" void destroy_135af10(Entry_135af10* entry);

void Function135af10(Range_135af10* range);  // compared: 0x135af10
