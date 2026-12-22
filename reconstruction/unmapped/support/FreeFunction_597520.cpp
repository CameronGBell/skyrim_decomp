// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x597520 Function597520
// CI hash: 0x597520 ?Function597520@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_597520.h"

// Clear both parts of each pair before releasing the array and resetting its count.
void Function597520()
{
    Pair597520* pair = g_pairs597520.data;
    if (pair) {
        unsigned count = g_pairs597520.count;
        if (count) {
            unsigned long long remaining = count;
            do {
                ClearPart597520(&pair->second);
                ClearPart597520(&pair->first);
                ++pair;
            } while (--remaining);
        }
        FreeStorage597520(&g_pairs597520);
        g_pairs597520.count = 0;
    }
}
