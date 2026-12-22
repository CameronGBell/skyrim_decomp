// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xab1de0 Functionab1de0
// CI hash: 0xab1de0 ?Functionab1de0@@YAPEAXPEAX0@Z
// Adapted bodies: none
// Functionab1de0, Calleeab23c0: GUESS(low) STANDIN
#include "FreeFunction_ab1de0.h"

// Calls the helper and returns its first output pointer on a zero status, or null otherwise.
void* Functionab1de0(void* a_a0, void* a_a1)
{
    void* out0;
    void* out1;
    return Calleeab23c0(a_a0, a_a1, &out0, &out1) == 0 ? out0 : nullptr;
}
