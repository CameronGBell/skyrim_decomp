// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona87dc0, Cursor_a87dc0, unknown, end, current: GUESS(low)
#pragma once

#include <cstdint>

struct Cursor_a87dc0
{
    std::uint8_t unknown[0x78];
    const char* end;
    const char* current;
};

bool Functiona87dc0(Cursor_a87dc0* cursor, const char* pattern, int length);
