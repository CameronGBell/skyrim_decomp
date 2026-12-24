// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function81a870, Find_81a870, Entry_81a870, Table_81a870, key, unknown, value, tail, entries, count, Resolve_81a870, g_default_81a870: GUESS(low)
#pragma once

struct Entry_81a870 {
    unsigned key;
    unsigned unknown;
    float value;
    char tail[156];
};

struct Table_81a870 {
    char unknown[8];
    Entry_81a870* entries;
    char tail[8];
    unsigned count;
};

extern const float g_default_81a870;
const unsigned* Resolve_81a870(void* source, unsigned* key);

float Function81a870(const Table_81a870* table, void* source);
