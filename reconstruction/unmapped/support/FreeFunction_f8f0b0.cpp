// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf8f0b0 Functionf8f0b0
// Adapted bodies: none.
#include "FreeFunction_f8f0b0.h"

// Compare the common prefix and all six trailing components.
bool Functionf8f0b0(const Recordf8f0b0* left, const Recordf8f0b0* right)
{
    return EqualPrefixf8f0b0(left, right)
        && left->values[0] == right->values[0]
        && left->values[1] == right->values[1]
        && left->values[2] == right->values[2]
        && left->values[3] == right->values[3]
        && left->values[4] == right->values[4]
        && left->values[5] == right->values[5];
}
