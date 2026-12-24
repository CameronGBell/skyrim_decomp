// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1fb720 Function1fb720
// Adapted bodies: none.
#include "FreeFunction_1fb720.h"

// Clear allocated buckets and their sizes, then reset the group count.
void Function1fb720(Group_1fb720* group)
{
    unsigned long long result;
    reset_1fb720(group->state, &result, 0);
    for (unsigned i = 0; i < 3; ++i) {
        auto& bucket = group->buckets[i];
        if (bucket.data) {
            clear_1fb720(&bucket);
            bucket.size = 0;
        }
    }
    group->count = 0;
}
