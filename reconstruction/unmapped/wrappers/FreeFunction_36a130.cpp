// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x36a130 Function36a130
// CI hash: 0x36a130 ?Function36a130@@YA_NPEAX000000@Z
// Adapted bodies: none
// Function36a130, Callee33eee0: GUESS(low) STANDIN
#include "FreeFunction_36a130.h"

// Forwards the third and seventh arguments with two zeros when the third argument is non-null, or returns false.
bool Function36a130(void*, void*, void* a_target, void*, void*, void*, void* a_arg)
{
    if (a_target)
    {
        return Callee33eee0(a_target, 0u, 0u, a_arg);
    }
    return false;
}
