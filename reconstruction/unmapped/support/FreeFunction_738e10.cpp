// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x738e10 Function738e10
// CI hash: 0x738e10 ?Function738e10@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_738e10.h"

// Populate both lookup tables once.
void Function738e10()
{
    if (!ready738e10) {
        for (unsigned i = 0; i < 164; ++i) {
            first738e10[i] = getFirst738e10(i);
            second738e10[i] = getSecond738e10(i);
        }
        ready738e10 = true;
    }
}
