// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf96440, Pairf96440, Partf96440, data, prefix, x, y, z, first, second, samePrefixf96440, samePartf96440: GUESS(low)
#pragma once

#include <cstdint>

struct Partf96440 {
    unsigned char data[16];
};

struct Pairf96440 {
    unsigned char prefix[20];
    float x, y, z;
    Partf96440 first, second;
};

extern "C" bool samePrefixf96440(const Pairf96440*, const Pairf96440*);
extern "C" bool samePartf96440(const Partf96440*, const Partf96440*);

bool Functionf96440(const Pairf96440* left, const Pairf96440* right);
