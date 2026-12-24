// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfa3690, Entryfa3690, Tablefa3690, Rangefa3690, flags, entries, count, first, table, Refreshfa3690, unknown: GUESS(low)
#pragma once

struct Entryfa3690 {
    char unknown[0xf4];
    unsigned flags;
};

struct Tablefa3690 {
    char unknown[0x118];
    Entryfa3690** entries;
};

struct Rangefa3690 {
    char unknown[0xa0];
    unsigned short count;
    unsigned short first;
    Tablefa3690* table;
};

extern "C" void Refreshfa3690(Rangefa3690* range);

void Functionfa3690(Rangefa3690* range);  // compared: 0xfa3690
