// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3b23c0, Flags_3b23c0, unknown, flags, g_keys_3b23c0, Query_3b23c0: GUESS(low)
#pragma once

struct Flags_3b23c0 {
    unsigned char unknown[16];
    bool flags[8];
};

extern "C" {
    extern void* g_keys_3b23c0[8];
    bool Query_3b23c0(void* source, void* key, unsigned mode);
}

void Function3b23c0(Flags_3b23c0* output, void* source);
