// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x322780 Function322780
// CI hash: 0x322780 ?Function322780@@YAPEAUSub322780@@PEAX@Z
// Adapted bodies: none
// Function322780, Result322780, Sub322780, g_fallback322780, sub34, value, unk00, Callee3226f0: GUESS(low) STANDIN
#include "FreeFunction_322780.h"

// Calls the helper and returns its embedded subobject when non-null, or a global fallback.
Sub322780* Function322780(void* a_arg)
{
    if (Result322780* res = Callee3226f0(a_arg))
    {
        return &res->sub34;
    }
    return &g_fallback322780;
}
