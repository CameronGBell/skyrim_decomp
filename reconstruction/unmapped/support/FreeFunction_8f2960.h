// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8f2960, Measure8f2960, Adjust8f2960, FindItem8f2960, g_first8f2960, g_second8f2960, g_scale8f2960: GUESS(low)
#pragma once

extern "C" {
    float Measure8f2960(void*);
    float Adjust8f2960(float, float, float);
    void* FindItem8f2960(void*);
    extern const float g_first8f2960;
    extern const float g_second8f2960;
    extern const float g_scale8f2960;
}

float Function8f2960(void* owner);
