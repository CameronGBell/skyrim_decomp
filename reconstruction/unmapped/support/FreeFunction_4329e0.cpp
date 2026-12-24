// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4329e0 Function4329e0
// Adapted bodies: none
#include "FreeFunction_4329e0.h"

// Packs a_a3..a_a6 into Args4329e0 and forwards it with a_target to Function4340f0.
void Function4329e0(void* a_unused, void* a_target, void* a_a3, void* a_a4, void* a_a5, float a_a6)
{
    (void)a_unused;
    Args4329e0 args;
    args.p00 = a_a3;
    args.p08 = a_a4;
    args.p10 = a_a5;
    args.f18 = a_a6;
    Function4340f0(a_target, &args);
}
