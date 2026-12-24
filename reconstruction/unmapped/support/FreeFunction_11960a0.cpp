// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11960a0 Function11960a0
// Adapted bodies: none.
#include "FreeFunction_11960a0.h"

// Seek from the start, current position or end and return the resulting position.
int Function11960a0(Handle11960a0* handle, unsigned offset, unsigned origin)
{
    auto* stream = handle->stream;
    if (!stream)
        return -1;
    if (stream->blocked)
        return stream->position;

    switch (origin) {
    case 2:
        Seek11960a0(stream, 0x7fffffff);
        if (!offset)
            break;
        stream = handle->stream;
// Fall through to apply the displacement.
    case 1:
        offset += stream->position;
// Fall through to apply the displacement.
    case 0:
        Seek11960a0(stream, offset);
        break;
    }
    return handle->stream->position;
}
