// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5d5ba0, Source5d5ba0, Methods5d5ba0, reserved, methods, category, g_fixed5d5ba0, g_context5d5ba0, divisor5d5ba0, g_scale5d5ba0: GUESS(low)
#pragma once

struct Source5d5ba0;
struct Methods5d5ba0 {
    void* reserved[83];
    int (*category)(Source5d5ba0*);
};

struct Source5d5ba0 {
    const Methods5d5ba0* methods;
};

extern "C" {
    extern float g_fixed5d5ba0;
    extern void* g_context5d5ba0;
    float divisor5d5ba0(void*);
    extern const float g_scale5d5ba0;
}

float Function5d5ba0(Source5d5ba0* source);
