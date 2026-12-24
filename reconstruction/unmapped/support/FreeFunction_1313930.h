// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1313930, Entry_1313930, key, value, CompareKeys_1313930, SwapEntries_1313930: GUESS(low)
#pragma once

struct Entry_1313930 {
    const void* key;
    void* value;
};

int CompareKeys_1313930(const void* left, const void* right);

void Function1313930(Entry_1313930* first, Entry_1313930* middle, Entry_1313930* last);
