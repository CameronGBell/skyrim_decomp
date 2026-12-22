// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Transition15c40a0, unknown, start, duration, target, active, weight, elapsed, speed, setting, reference15c40a0, initialWeight15c40a0, Function15c40a0, state: GUESS(low)
#pragma once

struct Transition15c40a0 {
    char unknown[104];
    float start;
    float duration;
    float target;
    unsigned active;
    float weight;
    float elapsed;
    float speed;
    unsigned char setting;
};
extern "C" const float reference15c40a0;
extern "C" const float initialWeight15c40a0;

void Function15c40a0(Transition15c40a0* state, unsigned char setting);
