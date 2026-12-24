// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the compared function.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xc47160 FinishPairc47160
// CI hash: 0xc47160 ?FinishPairc47160@@YAXPEAUPairc47160@@H@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_c47160.h"

// Runs the finishing step on both pointers of a pair, when there is one.
void FinishPairc47160(Pairc47160* pair, int flag)
{
    if (pair) {
        Finish_aa77c0(&pair->first, flag);
        Finish_aa77c0(&pair->second, flag);
    }
}
