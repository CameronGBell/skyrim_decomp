// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x139caa0 Function139caa0
// Adapted bodies: none.
#include "FreeFunction_139caa0.h"

// Append a record, delegating to the growth path when the buffer is full.
void Function139caa0(Buffer139caa0* buffer, const Record139caa0* source)
{
    if (buffer->limit != buffer->end) {
        auto dest = buffer->end;
        dest->kind = source->kind;
        dest->flags = source->flags;
        Copy139caa0(&dest->first, &source->first);
        Copy139caa0(&dest->second, &source->second);
        ++buffer->end;
    } else {
        Grow139caa0(buffer, buffer->end, source);
    }
}
