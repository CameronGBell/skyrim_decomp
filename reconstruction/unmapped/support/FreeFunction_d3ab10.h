// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond3ab10, Entry_d3ab10, Table_d3ab10, prefix, key, unknown, flags, entries, FindIndex_d3ab10: GUESS(low)
#pragma once

struct Entry_d3ab10 {
    unsigned char prefix[0x24];
    unsigned key;
    unsigned char unknown[0x6E];
    unsigned short flags;
};

struct Table_d3ab10 {
    Entry_d3ab10** entries;
};

extern "C" long long FindIndex_d3ab10(Table_d3ab10* table, unsigned key);

Entry_d3ab10* Functiond3ab10(Table_d3ab10* table, unsigned key);
