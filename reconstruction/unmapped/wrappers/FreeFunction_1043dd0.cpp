// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1043dd0 Function1043dd0
// CI hash: 0x1043dd0 ?Function1043dd0@@YAXPEAX0@Z
// Adapted bodies: none
// Function1043dd0, Callee103a9e0: GUESS(low) STANDIN
#include "FreeFunction_1043dd0.h"

// Swaps its two pointer arguments and inserts a zero second argument before forwarding.
void Function1043dd0(void* a_arg, void* a_target)
{
    Callee103a9e0(a_target, 0u, a_arg);
}
