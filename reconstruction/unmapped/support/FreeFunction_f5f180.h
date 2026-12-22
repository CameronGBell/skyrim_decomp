// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf5f180, Tablef5f180, Entryf5f180, Dataf5f180, unknown, count, entries, data, key, g_missingf5f180: GUESS(low)
#pragma once

struct Dataf5f180 {
    unsigned char unknown[16];
    const void* key;
};

struct Entryf5f180 {
    void* unknown;
    Dataf5f180* data;
};

struct Tablef5f180 {
    unsigned char unknown[80];
    unsigned short count;
    Entryf5f180** entries;
};

extern const unsigned short g_missingf5f180;

unsigned short Functionf5f180(const Tablef5f180* table, const void* const* key);
