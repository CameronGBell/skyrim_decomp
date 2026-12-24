// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function88f240, Vector88f240, x, y, z, Location88f240, unknown, position, Measure88f240, g_scale88f240, g_step88f240, g_verticalStep88f240: GUESS(low)
#pragma once

struct Vector88f240 {
    float x, y, z;
};

struct Location88f240 {
    unsigned long long unknown;
    Vector88f240 position;
};

extern "C" {
    float Measure88f240(Vector88f240*);
    extern const float g_scale88f240;
    extern const float g_step88f240;
    extern const float g_verticalStep88f240;
}

unsigned Function88f240(const Location88f240* location, const Vector88f240* origin);
