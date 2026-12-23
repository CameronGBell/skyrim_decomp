// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1388e30 Function1388e30
// Adapted bodies: none.
#include "FreeFunction_1388e30.h"

// Measure the stream length and restore the original file position.
long Function1388e30(Stream_1388e30* stream)
{
    const long position = Tell_1388e30(stream->file);
    if (position < 0 || Seek_1388e30(stream->file, 0, 2))
        return -1;

    const long length = Tell_1388e30(stream->file);
    if (Seek_1388e30(stream->file, position, 0))
        return -1;
    return length;
}
