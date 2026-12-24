// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11c1320, Entry11c1320, unknown, key, value, lower11c1320, upper11c1320: GUESS(low)
#pragma once

struct Entry11c1320 {
    unsigned char unknown[40];
    float key;
    float value;
};

extern "C" const float lower11c1320;
extern "C" const float upper11c1320;

int Function11c1320(const Entry11c1320* left, const Entry11c1320* right);
