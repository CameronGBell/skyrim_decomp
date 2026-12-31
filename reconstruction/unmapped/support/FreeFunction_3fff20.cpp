// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3fff20 Function3fff20::Function3fff20
// Function3fff20: GUESS(low)

#include "FreeFunction_3fff20.h"

// Constructs the reference-counted object, initializes its pointer slots and hash table, and clears the pointer array.
Function3fff20::Function3fff20(float a_f1, float a_f2, float a_f3, float a_f4)
    : NiRefObject_3fff20()
    , ptrs10()
    , ptr40(0)
    , table48()
    , vec78(g_zeroPoint_3fff20)
    , vec84(g_zeroPoint_3fff20)
    , f90(a_f1)
    , f94(a_f2)
    , f98(a_f3)
    , f9C(a_f4)
{
    for (std::size_t i = 0; i < 6; ++i) {
        ClearPointer_3fff20(ptrs10[i]);
    }
}
