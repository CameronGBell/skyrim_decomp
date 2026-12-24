// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1497290 Function1497290
// Adapted bodies: none
#include "FreeFunction_1497290.h"

// Clears a_dst and copies from a_src unless both pointers refer to the same object.
Obj1497290* Function1497290(Obj1497290* a_dst, const Obj1497290* a_src)
{
    if (a_src != a_dst) {
        a_dst->Clear1497c50();
        a_dst->Copy1497140(a_src);
    }
    return a_dst;
}
