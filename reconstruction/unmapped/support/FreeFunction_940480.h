// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function940480, Search940480, Entry940480, Keys940480, primary, secondary, value, skipped, found, unknown, keys, ReadValue940480: GUESS(low)
#pragma once

struct Search940480
{
    void* primary;
    void* secondary;
    unsigned value;
    unsigned skipped;
    bool found;
};

struct Keys940480
{
    void* primary;
    void** secondary;
};

struct Entry940480
{
    void* unknown;
    Keys940480* keys;
};

extern "C" unsigned ReadValue940480(Entry940480* entry);

unsigned Function940480(Search940480* search, Entry940480* entry);
