// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14aac50, Key14aac50, Entry14aac50, text, key, Length14aac50, operator=, ~Key14aac50: GUESS(low)
#pragma once

struct Key14aac50 {
    const char* text;
    explicit Key14aac50(const char*);
    ~Key14aac50();
    Key14aac50& operator=(const Key14aac50&);
    unsigned Length14aac50() const;
};

struct Entry14aac50 {
    const char* text;
    Key14aac50 key;
};

Key14aac50* Function14aac50(Entry14aac50* entry);
