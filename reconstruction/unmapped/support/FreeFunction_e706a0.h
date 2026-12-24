// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Statee706a0, unknown, input, reserved, scale, x, y, z, weight, offset, Transforme706a0, value, Functione706a0, state: GUESS(low)
#pragma once

struct Statee706a0 {
    char unknown[0xe8c];
    float input;
    float reserved[2];
    float scale;
    float x;
    float y;
    float z;
    float weight;
    float offset;
};

extern "C" float Transforme706a0(float value);

void Functione706a0(Statee706a0* state, float value);
