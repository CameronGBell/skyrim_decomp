// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15ce670 Function15ce670
// Adapted bodies: none.
#include "FreeFunction_15ce670.h"

// Append the registered pointers, growing the destination as needed.
void Function15ce670(Buffer15ce670* buffer)
{
    for (unsigned i = 0; i < g_count15ce670; ++i) {
        auto* source = &g_entries15ce670[i];
        if (buffer->limit != buffer->last) {
            *buffer->last = *source;
            ++buffer->last;
        } else {
            GrowAndInsert15ce670(buffer, buffer->last, source);
        }
    }
}
