// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function24a1b0, Entry_24a1b0, key, unknown, value, tail, enabled_24a1b0, entries_24a1b0, count_24a1b0: GUESS(low)
#pragma once

struct Entry_24a1b0 {
    void* key;
    unsigned char unknown[8];
    int value;
    unsigned char tail[12];
};

extern "C" {
    extern bool enabled_24a1b0;
    extern Entry_24a1b0* entries_24a1b0;
    extern unsigned count_24a1b0;
}

int Function24a1b0(void* const* key, int value);
