// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x104dd50 Function104dd50
// CI hash: 0x104dd50 ?Function104dd50@@YAXPEBUHost104dd50@@PEBUArg104dd50@@@Z
// Adapted bodies: none
// Function104dd50, Host104dd50, Arg104dd50, target20, flag10, unk00, Callee1048340: GUESS(low) STANDIN
#include "FreeFunction_104dd50.h"

// Forwards the host target pointer and a nonzero boolean check when the target is non-null.
void Function104dd50(const Host104dd50* a_host, const Arg104dd50* a_arg)
{
    if (void* target = a_host->target20)
    {
        Callee1048340(target, a_arg->flag10 != 0);
    }
}
