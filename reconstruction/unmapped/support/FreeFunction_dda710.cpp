// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdda710 Functiondda710
// Adapted bodies: none.
#include "FreeFunction_dda710.h"

// Read one byte from the active or embedded stream, refilling if exhausted.
unsigned char Functiondda710(Readerdda710* reader)
{
    auto* stream = reader->selectdda710();

    stream->pending = false;
    if (static_cast<int>(stream->end - stream->position) < 1)
        Refilldda710(stream);
    return stream->data[stream->position++];
}
