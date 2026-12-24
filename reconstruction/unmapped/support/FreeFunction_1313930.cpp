// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1313930 Function1313930
// Adapted bodies: none.
#include "FreeFunction_1313930.h"

// Exchange both keys and their associated values.
static inline void SwapEntries_1313930(Entry_1313930& left, Entry_1313930& right)
{
    Entry_1313930 saved = right;
    right = left;
    left = saved;
}

// Order three entries by key, preserving the order of equal keys.
void Function1313930(Entry_1313930* first, Entry_1313930* middle, Entry_1313930* last)
{
    if (CompareKeys_1313930(middle->key, first->key) < 0) {
        SwapEntries_1313930(*first, *middle);
    }
    if (CompareKeys_1313930(last->key, middle->key) < 0) {
        SwapEntries_1313930(*middle, *last);
        if (CompareKeys_1313930(middle->key, first->key) < 0) {
            SwapEntries_1313930(*first, *middle);
        }
    }
}
