// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Pair614ae0::Pair614ae0, Part614ae0, prefix, values, data, unknown, link, Pair614ae0, first, second, status, g_default614ae0, Initialize614ae0: GUESS(low)
#pragma once

extern const char g_default614ae0[];

struct Part614ae0 {
    unsigned prefix[3];
    unsigned values[3] = {0, 0, 0};
    const char* data = g_default614ae0;
    void* unknown;
    void* link = nullptr;

    ~Part614ae0();
};

struct Pair614ae0 {
    Part614ae0 first;
    Part614ae0 second;
    unsigned status = 0;

    Pair614ae0();
};

void Initialize614ae0(Pair614ae0* pair, unsigned mode);
