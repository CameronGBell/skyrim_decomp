// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd4faa0 Functiond4faa0
// Adapted bodies: none.
#include "FreeFunction_d4faa0.h"

// Read a little-endian word from the active stream or its local fallback.
unsigned short Functiond4faa0(Reader_d4faa0* reader)
{
    auto* stream = reader->active ? reader->active : &reader->local;
    stream->pending = 0;
    if (static_cast<int>(stream->limit - stream->position) < 2)
        refill_d4faa0(stream, 2);
    const unsigned pos = stream->position;
    const unsigned short word = stream->data[pos] | (stream->data[pos + 1] << 8);
    stream->position += 2;
    return word;
}
