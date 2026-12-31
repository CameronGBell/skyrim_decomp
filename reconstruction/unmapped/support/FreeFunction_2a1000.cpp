// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x2a1000 Function2a1000
// Adapted bodies: none
#include "FreeFunction_2a1000.h"

#include <cfloat>
#include <cmath>

// Computes the axis-scaled Euclidean distance between two positions in the same cell, or FLT_MAX otherwise.
float Function2a1000(const Pos_2a1000* a_a, const Pos_2a1000* a_b, const Scale_2a1000* a_scale)
{
    if (a_a->cell != a_b->cell) {
        return FLT_MAX;
    }

    const float dx = (a_b->x - a_a->x) * a_scale->x;
    const float dy = (a_b->y - a_a->y) * a_scale->y;
    const float dz = (a_b->z - a_a->z) * a_scale->z;
    return std::sqrtf(dx * dx + dy * dy + dz * dz);
}
