// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf8ef40, Pointf8ef40, Curvef8ef40, x, y, z, time, origin, tangent, linear, quadratic, cubic: GUESS(low)
#pragma once

struct Pointf8ef40 {
    float x, y, z;
};

struct Curvef8ef40 {
    float time;
    Pointf8ef40 origin;
    Pointf8ef40 tangent;
    Pointf8ef40 linear;
    Pointf8ef40 quadratic;
    Pointf8ef40 cubic;
};

void Functionf8ef40(float t, const Curvef8ef40* curve, const void*, Pointf8ef40* result);
