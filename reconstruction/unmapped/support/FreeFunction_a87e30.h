// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona87e30, Cursor_a87e30, end, current: GUESS(low)
#pragma once

#include <cstddef>

struct Cursor_a87e30 {
    unsigned char unknown[120];
    const char* end;
    const char* current;
};

bool Functiona87e30(Cursor_a87e30* cursor, const char* pattern, int length);
