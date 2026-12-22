// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15c19f0 Function15c19f0
// Adapted bodies: none.
#include "FreeFunction_15c19f0.h"

// Append the source string or an empty fallback, growing the buffer when full.
void Function15c19f0(const Source_15c19f0* source, Buffer_15c19f0* buffer)
{
    const char* value = source->text ? source->text : g_empty_15c19f0;
    if (buffer->limit != buffer->end) {
        *buffer->end = value;
        ++buffer->end;
    } else {
        Insert_15c19f0(buffer, buffer->end, &value);
    }
}
