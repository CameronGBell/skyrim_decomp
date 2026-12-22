// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x82bc40 Function82bc40
// Adapted bodies: none.
#include "FreeFunction_82bc40.h"

// Destroy consecutive entries and release objects whose last reference is removed.
void Function82bc40(Range82bc40* range, unsigned start, unsigned count)
{
    if (count) {
        Entry82bc40* entry = range->entries + start;
        unsigned long long remaining = count;
        do {
            entry->~Entry82bc40();
            ++entry;
        } while (--remaining);
    }
}
