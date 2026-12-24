// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function675580, Record675580, kind, row, Entry675580, record, Owner675580, entry, column675580, g_rows675580: GUESS(low)
#pragma once

struct Record675580 {
    unsigned char reserved[0x24];
    unsigned char kind;
    unsigned char gap[0xB3];
    int row;
};
struct Entry675580 {
    unsigned char reserved[0x20];
    Record675580* record;
};
struct Owner675580 {
    unsigned char reserved[0xF8];
    Entry675580* entry;
};

extern "C" int column675580(Entry675580*);
extern "C" const unsigned* g_rows675580[];

bool Function675580(Owner675580* owner);
