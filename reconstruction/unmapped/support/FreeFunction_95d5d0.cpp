// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x95d5d0 Function95d5d0
// Adapted bodies: none.
#include "FreeFunction_95d5d0.h"

// Stores two GFxValue references into global slots and sets a boolean member on the second value.
void Function95d5d0(const GFxValue_95d5d0* valA, const GFxValue_95d5d0* valB)
{
    g_valA_95d5d0 = *valA;
    g_valB_95d5d0 = *valB;

    GFxValue_95d5d0 flag(true);
    g_valB_95d5d0.SetMember(g_memberName_95d5d0, flag);
}
