// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15a5270, Scope15a5270, Entry15a5270, Table15a5270, entries, count, Fallback15a5270, unknown, unknown20: GUESS(low)
#pragma once

#include <cstdint>

struct Scope15a5270 {
    unsigned char unknown[24];
    Scope15a5270();
    ~Scope15a5270();
};

struct Entry15a5270 {
    unsigned char unknown[48];
};

struct Table15a5270 {
    unsigned char unknown[24];
    Entry15a5270* entries;
    unsigned char unknown20[8];
    unsigned count;
};

Entry15a5270* Fallback15a5270();

Entry15a5270* Function15a5270(Table15a5270* table, unsigned index);
