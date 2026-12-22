// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa87e30 Functiona87e30
// Adapted bodies: none.
#include "FreeFunction_a87e30.h"

// Consume a matching prefix, comparing the supplied nonnegative length in reverse.
bool Functiona87e30(Cursor_a87e30* cursor, const char* pattern, int length)
{
    if (cursor->end - cursor->current < length)
        return false;

    int remaining = length;
    while (remaining) {
        --remaining;
        if (cursor->current[remaining] != pattern[remaining])
            return false;
    }
    cursor->current += length;
    return true;
}
