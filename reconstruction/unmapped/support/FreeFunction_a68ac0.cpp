// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa68ac0 Functiona68ac0
// Adapted bodies: none
#include "FreeFunction_a68ac0.h"

// Returns true when Function608090 and Function604cf0 return true and count44 is non-positive.
bool Functiona68ac0(const Target_a68ac0* a_target)
{
    if (Function608090(g_ctx_3210eb0) == 1 && Function604cf0() == 1 && a_target->count44 <= 0)
    {
        return true;
    }
    return false;
}
