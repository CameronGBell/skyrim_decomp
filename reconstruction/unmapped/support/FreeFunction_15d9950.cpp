// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15d9950 Function15d9950
// Adapted bodies: none.
#include "FreeFunction_15d9950.h"

// Check the decoded marker and save the resulting stream position.
int Function15d9950(Stream15d9950* stream)
{
    Decoder15d9950 decoder;
    decoder.stream = stream;
    decoder.marker = 0xFF;
    decoder.read = Read15d9950;
    decoder.skip = Skip15d9950;
    decoder.refill = Refill15d9950;
    int found = Decode15d9950(&decoder) == 0xD8;
    stream->saved = stream->cursor;
    return found;
}
