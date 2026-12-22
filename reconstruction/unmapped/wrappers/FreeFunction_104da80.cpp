// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x104da80 Function104da80
// CI hash: 0x104da80 ?Function104da80@@YAXPEAUInterface104da80@@PEBUArg104da80@@@Z
// Adapted bodies: none
// Function104da80, Interface104da80, Arg104da80, val10, flag18, unk00, unk14: GUESS(low) STANDIN
#include "FreeFunction_104da80.h"

// Forwards a 32-bit field, zero, and a nonzero boolean check to a virtual slot on the interface.
void Function104da80(Interface104da80* a_iface, const Arg104da80* a_arg)
{
    a_iface->Slot02E(a_arg->val10, 0u, a_arg->flag18 != 0);
}
