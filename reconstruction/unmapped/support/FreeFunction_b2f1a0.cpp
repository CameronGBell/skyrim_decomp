// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the compared function; a twin of 0xc47160 (unmapped/support/FreeFunction_c47160.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, the same as that of its twin 0xc47160 (unmapped/support/FreeFunction_c47160.cpp, pull request 3682)
// 0xb2f1a0 FinishPairb2f1a0
// CI hash: 0xb2f1a0 ?FinishPairb2f1a0@@YAXPEAUPairb2f1a0@@H@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_b2f1a0.h"

// Runs the finishing step on both pointers of a pair, when there is one.
void FinishPairb2f1a0(Pairb2f1a0* pair, int flag)
{
    if (pair) {
        Finish_aa77c0(&pair->first, flag);
        Finish_aa77c0(&pair->second, flag);
    }
}
