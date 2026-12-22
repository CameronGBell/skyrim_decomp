// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x7b5480 Function7b5480
// CI hash: 0x7b5480 ?Function7b5480@@YAMPEAUVector7b5480@@@Z
// Adapted bodies: none.
#include "FreeFunction_7b5480.h"
#include <cmath>

// Normalize a long enough vector and return its original length, clearing short vectors.
float Function7b5480(Vector7b5480* vector)
{
    float length = sqrtf(vector->x * vector->x + vector->y * vector->y);
    if (length > minimumLength7b5480) {
        const float scale = 1.0f / length;
        vector->x *= scale;
        vector->y *= scale;
    } else {
        vector->x = 0.0f;
        vector->y = 0.0f;
        length = 0.0f;
    }
    return length;
}
