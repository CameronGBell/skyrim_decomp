// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf8f0b0, Recordf8f0b0, prefix, values, EqualPrefixf8f0b0: GUESS(low)
#pragma once

struct Recordf8f0b0 {
    unsigned char prefix[16];
    float values[6];
};

extern "C" bool EqualPrefixf8f0b0(const Recordf8f0b0*, const Recordf8f0b0*);

bool Functionf8f0b0(const Recordf8f0b0* left, const Recordf8f0b0* right);  // compared: 0xf8f0b0
