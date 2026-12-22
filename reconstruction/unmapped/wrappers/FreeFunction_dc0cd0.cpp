// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xdc0cd0 Functiondc0cd0
// CI hash: 0xdc0cd0 ?Functiondc0cd0@@YA_NPEBUHostdc0cd0@@@Z
// Adapted bodies: none
// Functiondc0cd0, Hostdc0cd0, Innerdc0cd0, inner8, val78, unk00: GUESS(low) STANDIN
#include "FreeFunction_dc0cd0.h"

// Checks whether the nested pointer is non-null and its 32-bit field is zero.
bool Functiondc0cd0(const Hostdc0cd0* a_host)
{
    if (const Innerdc0cd0* inner = a_host->inner8)
    {
        return inner->val78 == 0;
    }
    return false;
}
