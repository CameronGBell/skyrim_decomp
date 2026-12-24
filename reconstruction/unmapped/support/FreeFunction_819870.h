// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function819870, Entry_819870, Table_819870, key, unknown, count, entries, reserved, size, GetKey_819870, Find_819870: GUESS(low)
#pragma once

struct Entry_819870 {
    unsigned key;
    unsigned char unknown[0xa0];
    unsigned short count;
};

struct Table_819870 {
    unsigned char unknown[8];
    Entry_819870* entries;
    unsigned char reserved[8];
    unsigned size;
};

extern const unsigned* GetKey_819870(void*, unsigned*);

void Function819870(Table_819870* table, void* source);
