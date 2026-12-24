// Source exposure: mixed (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the default recipe calls the floor routine instead of expanding it in place.
// 0x101e400 Halton
// CI hash: 0x101e400 ?Halton@@YAMMM@Z
// Adapted bodies: none
#include "FreeFunction_101e400.h"

#include <cmath>

// Return one term of the Halton low-discrepancy sequence: the digits of the index mirrored in the given base.
float Halton(float a_base, float a_index)
{
    float result = 0.0f;
    float inverseBase = 1.0f / a_base;
    float fraction = inverseBase;
    while (a_index > 0.0f) {
        result += fmodf(a_index, a_base) * fraction;
        a_index = floorf(a_index * inverseBase);
        fraction *= inverseBase;
    }
    return result;
}
