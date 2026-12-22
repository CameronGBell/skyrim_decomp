// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function258540, Vector258540, x, y, z, g_threshold258540, transform258540: GUESS(low)
#pragma once

struct Vector258540 {
    float x;
    float y;
    float z;
};

extern "C" {
    extern const float g_threshold258540;
    float transform258540(float);
}

float Function258540(const Vector258540* vector);
