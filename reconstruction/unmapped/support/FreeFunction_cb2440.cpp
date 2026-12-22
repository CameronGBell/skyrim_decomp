// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcb2440 Functioncb2440
// Adapted bodies: none.
#include "FreeFunction_cb2440.h"

// Normalize the pair product by the lengths of both inputs.
float Functioncb2440(const Vector_cb2440* left, const Vector_cb2440* right)
{
    const float product = Product_cb2440(left, right);
    return product / (Length_cb2440(right) * Length_cb2440(left));
}
