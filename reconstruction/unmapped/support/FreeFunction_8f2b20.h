// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8f2b20, Sample8f2b20, Scale8f2b20, Weight8f2b20, g_lower8f2b20, g_upper8f2b20: GUESS(low)
#pragma once

extern "C" {
    float Sample8f2b20(void* source, void* target);
    float Scale8f2b20(float sample, float lower, float upper);
    float Weight8f2b20(void* source, void* target);
    extern const float g_lower8f2b20;
    extern const float g_upper8f2b20;
}

float Function8f2b20(void* source, void* target);
