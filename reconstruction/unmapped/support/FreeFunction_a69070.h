// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona69070, Key_a69070, Index_a69070, Lookup_a69070, Entry_a69070, primary, fallback, enabled, unknown, storage, find_a69070: GUESS(low)
#pragma once

struct Key_a69070 {
    unsigned char storage[32];
    Key_a69070(const Key_a69070&);
    ~Key_a69070();
};

struct Index_a69070 {
    unsigned char storage[24];
};

struct Lookup_a69070 {
    unsigned char unknown[16];
    Index_a69070 primary;
    Index_a69070 fallback;
};

struct Entry_a69070 {
    unsigned char unknown[169];
    bool enabled;
};

Entry_a69070* find_a69070(Key_a69070, Index_a69070*);

bool Functiona69070(Lookup_a69070* lookup, Key_a69070 key);
