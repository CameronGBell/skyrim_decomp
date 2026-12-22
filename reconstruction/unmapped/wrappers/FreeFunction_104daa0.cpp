// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x104daa0 Function104daa0
// CI hash: 0x104daa0 ?Function104daa0@@YAXPEBUHost104daa0@@PEBUArg104daa0@@@Z
// Adapted bodies: none
// Function104daa0, Host104daa0, Arg104daa0, target20, val10, unk00, Callee1048300: GUESS(low) STANDIN
#include "FreeFunction_104daa0.h"

// Forwards the host target pointer and a 32-bit argument field when the target is non-null.
void Function104daa0(const Host104daa0* a_host, const Arg104daa0* a_arg)
{
    if (void* target = a_host->target20)
    {
        Callee1048300(target, a_arg->val10);
    }
}
