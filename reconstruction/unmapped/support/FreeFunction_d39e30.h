// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Stated39e30, g_xLimitd39e30, g_yLimitd39e30, Functiond39e30, unknown, x, y, gap, flags: GUESS(low)
#pragma once

#include <cmath>

struct Stated39e30 {
    unsigned char unknown[80];
    float x;
    float y;
    unsigned char gap[144];
    unsigned flags;
};

extern "C" {
extern const double g_xLimitd39e30;
extern const double g_yLimitd39e30;
}

extern "C" void Functiond39e30(Stated39e30* state);
