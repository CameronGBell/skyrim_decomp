// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x956cf0 Function956cf0
// CI hash: 0x956cf0 ?Function956cf0@@YAPEAXPEAX@Z
// Adapted bodies: none
// Function956cf0, Result956cf0, ptr18, unk00, Callee956c10: GUESS(low) STANDIN
#include "FreeFunction_956cf0.h"

// Calls the helper and returns a pointer member from its result when non-null, or null otherwise.
void* Function956cf0(void* a_arg)
{
    if (Result956cf0* res = Callee956c10(a_arg))
    {
        return res->ptr18;
    }
    return nullptr;
}
