// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf94590 Functionf94590
// Adapted bodies: none.
#include "FreeFunction_f94590.h"

// Compare the prefix and all five floating-point components.
bool Functionf94590(const Record_f94590* left, const Record_f94590* right)
{
    return EqualPrefix_f94590(left, right)
        && left->values[0] == right->values[0]
        && left->values[1] == right->values[1]
        && left->values[2] == right->values[2]
        && left->values[3] == right->values[3]
        && left->values[4] == right->values[4];
}
