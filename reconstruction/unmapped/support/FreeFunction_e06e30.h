// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione06e30, Entrye06e30, Tablee06e30, Cursore06e30, data, prefix, entries, count, table, unknown, status, reserved, key, ready, updatee06e30, finishe06e30: GUESS(low)
#pragma once

struct Entrye06e30 {
    unsigned char data[0x20];
};

struct Tablee06e30 {
    unsigned char prefix[0xa0];
    Entrye06e30* entries;
    unsigned long long count;
};

struct Cursore06e30 {
    unsigned char prefix[0x10];
    Tablee06e30* table;
    unsigned char unknown[8];
    unsigned status;
    unsigned char reserved[0x74];
    unsigned char key[0x21];
    bool ready;
};

extern "C" unsigned updatee06e30(Tablee06e30*, unsigned char*);
extern "C" void finishe06e30(Entrye06e30*);

void Functione06e30(Cursore06e30* cursor);
