// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1574cb0, Entry1574cb0, Buffer1574cb0, entries, x, y, z, flags, g_default1574cb0: GUESS(low)
#pragma once

struct Entry1574cb0 {
    float x, y, z;
    unsigned flags;
};

struct Buffer1574cb0 {
    Entry1574cb0* entries;
};

extern "C" float g_default1574cb0[3];

void Function1574cb0(Buffer1574cb0* buffer, unsigned start, unsigned count);
