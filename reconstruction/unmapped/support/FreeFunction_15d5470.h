// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15d5470, Point_15d5470, weight, x, y, z, State_15d5470, prefix, point, Apply_15d5470: GUESS(low)
#pragma once

struct Point_15d5470
{
    float weight;
    float x, y, z;
};

struct State_15d5470
{
    unsigned char prefix[16];
    Point_15d5470 point;
};

extern "C" void Apply_15d5470(State_15d5470*, float, float, float, float);

void Function15d5470(State_15d5470* state, const Point_15d5470& point, float a, float b, float c, float d);
