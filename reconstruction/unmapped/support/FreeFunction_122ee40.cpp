// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x122ee40 Function122ee40
// Adapted bodies: none.
#include "FreeFunction_122ee40.h"

// Process consecutive items in inline or external storage.
void Function122ee40(Buffer_122ee40* buffer, unsigned start, unsigned count)
{
    auto* item = (buffer->mode < 0 ? buffer->local : buffer->items) + start;
    if (count) {
        unsigned long long remaining = count;
        do {
            Process_122ee40(item++);
        } while (--remaining);
    }
}
