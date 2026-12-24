// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec6520, PairEc6520, CollectionEc6520, left, right, unknown, entries, reserved, active, CopyEc6520, AppendEc6520, g_separator_ec6520: GUESS(low)
#pragma once

struct PairEc6520 {
    const char* left;
    const char* right;
};

struct CollectionEc6520 {
    unsigned char unknown[48];
    PairEc6520* entries;
    unsigned char reserved[16];
    void* active;
};

extern "C" {
extern int (*CopyEc6520)(char*, unsigned long long, const char*);
extern int (*AppendEc6520)(char*, unsigned long long, const char*);
extern const char g_separator_ec6520[];
}

char* Functionec6520(CollectionEc6520* collection, char* buffer, unsigned index);
