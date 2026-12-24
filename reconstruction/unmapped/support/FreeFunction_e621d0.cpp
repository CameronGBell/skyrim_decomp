// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe621d0 Functione621d0
// Adapted bodies: none.
#include "FreeFunction_e621d0.h"

// Read a length-prefixed sequence and append each character to the output.
void Functione621d0(Stream_e621d0* stream, void* output)
{
    unsigned length;
    {
        unsigned count = 0;
        stream->reader->read(stream, &count, sizeof(count));
        length = count;
    }
    if (!length)
        return;

    std::size_t remaining = length;
    do {
        char value = 0;
        stream->reader->read(stream, &value, sizeof(value));
        Append_e621d0(output, value);
    } while (--remaining);
}
