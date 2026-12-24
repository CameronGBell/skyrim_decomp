// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Reader_15d9550, cursor, end, available, buffer, Function15d9550, reader, count: GUESS(low)
#pragma once

struct Reader_15d9550 {
    const unsigned char* cursor;
    const unsigned char* end;
    int available;
    unsigned buffer;
};

unsigned Function15d9550(Reader_15d9550* reader, int count);
