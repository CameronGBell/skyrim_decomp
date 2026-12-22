// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function597520, Part597520, Pair597520, first, second, Storage597520, data, count, g_pairs597520, ClearPart597520, FreeStorage597520, unknown: GUESS(low)
#pragma once

struct Part597520 {
    unsigned char unknown[24];
};

struct Pair597520 {
    Part597520 first;
    Part597520 second;
};

struct Storage597520 {
    Pair597520* data;
    unsigned char unknown[8];
    unsigned count;
};

extern "C" {
    extern Storage597520 g_pairs597520;
    void ClearPart597520(Part597520* part);
    void FreeStorage597520(Storage597520* storage);
}

void Function597520();
