// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12af5c0, Field_12af5c0, Entry_12af5c0, Table_12af5c0, prefix, first, second, unknown, tail, entries, Release_12af5c0: GUESS(low)
#pragma once

struct Field_12af5c0;
struct Entry_12af5c0 {
    unsigned char prefix[0x18];
    Field_12af5c0* first;
    unsigned long long unknown;
    Field_12af5c0* second;
    unsigned long long tail;
};

struct Table_12af5c0 {
    Entry_12af5c0* entries;
};

extern "C" void Release_12af5c0(Field_12af5c0** field);

void Function12af5c0(Table_12af5c0* table, unsigned start, unsigned count);  // compared: 0x12af5c0
