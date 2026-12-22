// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x118fe00 Function118fe00
// CI hash: 0x118fe00 ?Function118fe00@@YAXPEAUHost118fe00@@PEAUArg118fe00@@_N@Z
// Adapted bodies: none
// Function118fe00, Host118fe00, Interface118fe00, Arg118fe00, Sub118fe00, iface498, arg740, sub50, val58, value, unk00, unk4a0: GUESS(low) STANDIN
#include "FreeFunction_118fe00.h"

// Stores the argument pointer and, when enabled, dispatches a virtual slot on the stored interface.
void Function118fe00(Host118fe00* a_host, Arg118fe00* a_arg, bool a_notify)
{
    a_host->arg740 = a_arg;
    if (a_notify)
    {
        a_host->iface498->Slot021(1u, &a_arg->sub50, a_arg->val58);
    }
}
