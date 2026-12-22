// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncb20d0, Vector_cb20d0, x, y, z, w, Set_cb20d0: GUESS(low)
#pragma once

#include <cmath>

struct Vector_cb20d0 {
    float x, y, z, w;
};

extern "C" void Set_cb20d0(Vector_cb20d0* out, float x, float y, float z, float w);

Vector_cb20d0* Functioncb20d0(const Vector_cb20d0* input, Vector_cb20d0* out);
