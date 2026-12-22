// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1193170 Function1193170
// CI hash: 0x1193170 ?Function1193170@@YAXPEBUHost1193170@@PEAUOut1193170@@@Z
// Adapted bodies: none
// Function1193170, Host1193170, Out1193170, f10, f18, z0, z8, z10, out18, out20, flag28, unk00: GUESS(low) STANDIN
#include "FreeFunction_1193170.h"

// Clears three leading 64-bit output fields, copies two 64-bit host fields, and sets flag28.
void Function1193170(const Host1193170* a_host, Out1193170* a_out)
{
    a_out->z0 = 0;
    a_out->z8 = 0;
    a_out->z10 = 0;
    a_out->out18 = a_host->f10;
    a_out->out20 = a_host->f18;
    a_out->flag28 = true;
}
