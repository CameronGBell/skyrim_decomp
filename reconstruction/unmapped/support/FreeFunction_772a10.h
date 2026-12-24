// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function772a10, Vector_772a10, State_772a10, g_default_772a10, g_limit_772a10, x, y, z, first, second, start, end, third, fourth, lower, upper, pending, enabled, active: GUESS(low)
#pragma once

struct Vector_772a10 {
    float x;
    float y;
    float z;
};

struct State_772a10 {
    void* first;
    void* second;
    Vector_772a10 start;
    Vector_772a10 end;
    void* third;
    void* fourth;
    unsigned lower;
    unsigned upper;
    bool pending;
    bool enabled;
    bool active;
};

extern Vector_772a10 g_default_772a10;
extern unsigned g_limit_772a10;

void Function772a10(State_772a10& state);
