// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4a2590 Function4a2590
// CI hash: 0x4a2590 ?Function4a2590@@YA_NPEBUObj4a2590@@0@Z
// Adapted bodies: none
// Function4a2590, Obj4a2590, Callee4a2590, f00, unk08, sub10: GUESS(low) STANDIN
#include "FreeFunction_4a2590.h"

// Returns true when f00 differs or the helper reports inequality on sub10.
bool Function4a2590(const Obj4a2590* a_lhs, const Obj4a2590* a_rhs)
{
    if (a_lhs->f00 != a_rhs->f00 || Callee4a2590(&a_lhs->sub10, &a_rhs->sub10))
    {
        return true;
    }
    return false;
}
