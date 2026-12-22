// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xcb20d0 Functioncb20d0
// CI hash: 0xcb20d0 ?Functioncb20d0@@YAPEAUVector_cb20d0@@PEBU1@PEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_cb20d0.h"

// Store the absolute value of each component in the output vector.
Vector_cb20d0* Functioncb20d0(const Vector_cb20d0* input, Vector_cb20d0* out)
{
    Set_cb20d0(out, fabsf(input->x), fabsf(input->y),
               fabsf(input->z), fabsf(input->w));
    return out;
}
