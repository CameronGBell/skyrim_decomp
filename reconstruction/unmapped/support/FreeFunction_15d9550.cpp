// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15d9550 Function15d9550
// Adapted bodies: none.
#include "FreeFunction_15d9550.h"

// Read low bits from the buffer, extending exhausted input with zeros.
unsigned Function15d9550(Reader_15d9550* reader, int count)
{
    if (reader->available < count) {
        do {
            unsigned char next = reader->cursor >= reader->end ? 0 : *reader->cursor++;
            reader->buffer |= unsigned(next) << reader->available;
            reader->available += 8;
        } while (reader->available <= 24);
    }

    unsigned value = reader->buffer & ((1u << count) - 1);
    reader->buffer >>= count;
    reader->available -= count;
    return value;
}
