// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1203770 Function1203770::Function1203770
// CI hash: ??0Function1203770@@QEAA@PEBUInput1203770@@@Z
// Adapted bodies: none.
#include "FreeFunction_1203770.h"

// Initialize an empty handle and load the three fields when input is present.
Function1203770::Function1203770(const Input1203770* input)
{
    handle.pointer = nullptr;
    if (input) {
        active = true;
        Load1203770(this, input);
        x = input->x;
        y = input->y;
        z = input->z;
    }
}
