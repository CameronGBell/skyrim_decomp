// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x25d870 Function25d870
// Adapted bodies: none.
#include "FreeFunction_25d870.h"

// Release both fields of each stored entry before resetting the array.
void Function25d870(Owner25d870* owner)
{
    Array25d870& entries = owner->entries;
    if (entries.data25d870()) {
        unsigned count = entries.count;
        Entry25d870* cursor = entries.data25d870();
        if (count) {
            unsigned long long remaining = count;
            do {
                releaseSecond25d870(&cursor->second);
                releaseFirst25d870(&cursor->first);
                ++cursor;
            } while (--remaining);
        }
        reset25d870(&entries);
        entries.count = 0;
    }
}
