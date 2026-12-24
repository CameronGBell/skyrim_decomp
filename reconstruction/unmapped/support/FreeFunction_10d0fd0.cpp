// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the compared function; a twin of 0xc47160 (unmapped/support/FreeFunction_c47160.cpp)
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, the same as that of its twin 0xc47160 (unmapped/support/FreeFunction_c47160.cpp)
// 0x10d0fd0 FinishPair10d0fd0
// CI hash: 0x10d0fd0 ?FinishPair10d0fd0@@YAXPEAUPair10d0fd0@@H@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_10d0fd0.h"

// Runs the finishing step on both pointers of a pair, when there is one.
void FinishPair10d0fd0(Pair10d0fd0* pair, int flag)
{
    if (pair) {
        Finish_aa77c0(&pair->first, flag);
        Finish_aa77c0(&pair->second, flag);
    }
}
