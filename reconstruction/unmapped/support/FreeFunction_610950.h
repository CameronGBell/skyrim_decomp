// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function610950, Registry610950, prefix, entries, unknown, count, registry610950, makeKey610950, releaseKey610950, insert610950, contains610950: GUESS(low)
#pragma once

struct Registry610950 {
    unsigned long long prefix;
    const char** entries;
    unsigned long long unknown;
    unsigned count;
};

extern "C" {
    extern Registry610950* registry610950;
    void makeKey610950(const char** key, const char* name);
    void releaseKey610950(const char** key);
    void insert610950(Registry610950* registry, const char* name);
}

void Function610950(const char* name);
