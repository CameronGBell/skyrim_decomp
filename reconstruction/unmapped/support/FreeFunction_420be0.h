// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function420be0, g_high_420be0, g_low_420be0, g_minimum_420be0, g_limit_420be0: GUESS(low)
#pragma once

extern "C" {
    extern float g_high_420be0;
    extern float g_low_420be0;
    extern float g_minimum_420be0;
    extern float g_limit_420be0;
}

void Function420be0(float percent, float& value, float& reciprocal);
