// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11c1320 Function11c1320
// Adapted bodies: none.
#include "FreeFunction_11c1320.h"

// Prioritize entries inside the open interval, then order by key.
int Function11c1320(const Entry11c1320* left, const Entry11c1320* right)
{
    bool a = left->value > lower11c1320 && !(left->value >= upper11c1320);
    bool b = right->value > lower11c1320 && !(right->value >= upper11c1320);
    if (a) {
        if (!b) {
            return -1;
        }
    } else if (b) {
        return 1;
    }
    if (!(left->key >= right->key)) {
        return -1;
    }
    if (left->key > right->key) {
        return 1;
    }
    return 0;
}
