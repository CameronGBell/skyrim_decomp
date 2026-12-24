// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa87dc0 Functiona87dc0
// Adapted bodies: none.
#include "FreeFunction_a87dc0.h"

// Consume a pattern only when every byte matches, checking from the end.
bool Functiona87dc0(Cursor_a87dc0* cursor, const char* pattern, int length)
{
    if (cursor->end - cursor->current < length)
        return false;

    int i = length;
    while (i) {
        --i;
        if (cursor->current[i] != pattern[i])
            return false;
    }
    cursor->current += length;
    return true;
}
