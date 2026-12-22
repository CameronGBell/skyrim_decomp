// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15de450 Function15de450
// Adapted bodies: none.
#include "FreeFunction_15de450.h"

// Read one byte, refilling an exhausted buffer if more input remains.
std::uint8_t Function15de450(Reader15de450* reader)
{
    if (reader->cursor < reader->end)
        return *reader->cursor++;

    if (reader->remaining) {
        Refill15de450(reader);
        return *reader->cursor++;
    }
    return 0;
}
