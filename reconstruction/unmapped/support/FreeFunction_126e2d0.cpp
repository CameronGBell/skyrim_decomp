// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x126e2d0 Function126e2d0
// Adapted bodies: none
#include "FreeFunction_126e2d0.h"

// Iterates [begin00, end08) and invokes Function126fe60(it, 0) on each non-null element.
void Function126e2d0(Vec126e2d0* a_vec)
{
    Elem126e2d0* const end = a_vec->end08;
    for (Elem126e2d0* it = a_vec->begin00; it != end; ++it) {
        if (it != nullptr) {
            Function126fe60(it, 0u);
        }
    }
}
