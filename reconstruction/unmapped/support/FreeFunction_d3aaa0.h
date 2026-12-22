// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond3aaa0, Entry_d3aaa0, Table_d3aaa0, prefix, key, unknown, flags, entries, FindIndex_d3aaa0: GUESS(low)
#pragma once

#include <cstddef>

struct Entry_d3aaa0 {
    unsigned char prefix[0x24];
    unsigned key;
    unsigned char unknown[0x6e];
    unsigned char flags;
};

struct Table_d3aaa0 {
    Entry_d3aaa0** entries;
};

extern "C" std::size_t FindIndex_d3aaa0(Table_d3aaa0*, unsigned);

Entry_d3aaa0* Functiond3aaa0(Table_d3aaa0* table, unsigned key, bool* flagged);
