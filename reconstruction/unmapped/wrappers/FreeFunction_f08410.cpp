// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf08410 Functionf08410
// CI hash: 0xf08410 ?Functionf08410@@YA_NPEBUHostf08410@@@Z
// Adapted bodies: none
// Functionf08410, Hostf08410, Innerf08410, count10, inner18, flag43, unk00: GUESS(low) STANDIN
#include "FreeFunction_f08410.h"

// Returns a nested boolean member when the host count is nonzero, or false otherwise.
bool Functionf08410(const Hostf08410* a_host)
{
    if (a_host->count10 != 0)
    {
        return a_host->inner18->flag43;
    }
    return false;
}
