// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf96440 Functionf96440
// Adapted bodies: none.
#include "FreeFunction_f96440.h"

// Compare the shared prefix, three coordinates and both trailing parts.
bool Functionf96440(const Pairf96440* left, const Pairf96440* right)
{
    return samePrefixf96440(left, right)
        && left->x == right->x
        && left->y == right->y
        && left->z == right->z
        && samePartf96440(&left->first, &right->first)
        && samePartf96440(&left->second, &right->second);
}
