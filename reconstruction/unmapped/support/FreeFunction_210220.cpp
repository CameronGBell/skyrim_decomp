// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x210220 Function210220
// Adapted bodies: none.
#include "FreeFunction_210220.h"

// Grow the destination when necessary and copy the text including its terminator.
void Function210220(Buffer210220* buffer, unsigned capacity)
{
    const unsigned needed = Length210220(&g_text210220) + 1;
    if (needed > capacity) {
        Buffer210220 replacement;
        Allocate210220(&replacement, needed, 8);
        auto old = *buffer;
        *buffer = replacement;
        replacement = old;
        Release210220(&replacement);
    }
    g_copy210220(buffer->data, needed, g_text210220);
}
