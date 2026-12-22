// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4968e0 Function4968e0
// Adapted bodies: none.
#include "FreeFunction_4968e0.h"

// Select the first nonnegative qualifying value or the last value below the key.
int Function4968e0(int key, const Number4968e0* const* pairs, int count)
{
    int result = -1;
    int fallback = 0;
    for (int i = 0; i < count && result < 0; ++i) {
        if (key <= pairs[2LL * i]->value)
            result = pairs[2LL * i + 1]->value;
        else
            fallback = pairs[2LL * i + 1]->value;
    }
    return result < 0 ? fallback : result;
}
