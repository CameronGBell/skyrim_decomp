// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xb1cff0 Functionb1cff0
// CI hash: 0xb1cff0 ?Functionb1cff0@@YA_NPEBUHostb1cff0@@@Z
// Adapted bodies: none
// Functionb1cff0, Hostb1cff0, unk00, f78, f7c, unk80, f88: GUESS(low) STANDIN
#include "FreeFunction_b1cff0.h"

// Returns true when f78 > 0.0f, f7c - f78 <= 0.0f, and f88 == 3.
bool Functionb1cff0(const Hostb1cff0* a_host)
{
    float v = a_host->f78;
    if (v > 0.0f && !((a_host->f7c - v) > 0.0f) && a_host->f88 == 3)
    {
        return true;
    }
    return false;
}
