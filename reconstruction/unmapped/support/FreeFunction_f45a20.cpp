// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf45a20 Functionf45a20
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "FreeFunction_f45a20.h"

// Returns true when the helper reports inequality or the float fields at offset 0x18 differ.
bool Functionf45a20(const Objf45a20* a_lhs, const Objf45a20* a_rhs)
{
    if (CallF4e990(a_lhs, a_rhs) && a_lhs->val18 == a_rhs->val18) {
        return false;
    }
    return true;
}
