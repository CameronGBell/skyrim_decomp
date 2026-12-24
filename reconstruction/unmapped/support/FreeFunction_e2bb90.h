// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione2bb90, Block_e2bb90, next, length, data, Cursor_e2bb90, unknown, current, start, reserved, offset, unused, index, count, SkipRecord_e2bb90: GUESS(low)
#pragma once

#include <cstdint>

struct Block_e2bb90 {
    Block_e2bb90* next;
    int length;
    unsigned char data[1];
};

struct Cursor_e2bb90 {
    void* unknown;
    unsigned char* current;
    unsigned char* start;
    void* reserved;
    std::uint16_t offset;
    unsigned char unused[6];
    unsigned index;
    unsigned count;
};

void SkipRecord_e2bb90(Cursor_e2bb90* cursor);

void Functione2bb90(Cursor_e2bb90* cursor);
