// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15dee10 Function15dee10
// CI hash: 0x15dee10 ?Function15dee10@@YAXPEBUHost15dee10@@@Z
// Adapted bodies: none
// Function15dee10, Host15dee10, Sub15dee10, Entry15dee10, Callee15dee10, unk00, fa0, f58, unk5c, arr80, unk88, f90, sub68: GUESS(low) STANDIN
#include "FreeFunction_15dee10.h"

// Dispatches entry fa0 with code 0x10 when index f58 is non-zero and below f90.
void Function15dee10(const Host15dee10* a_host)
{
    const Sub15dee10* s = a_host->sub68;
    std::int32_t idx = s->f58;
    if (idx < s->f90 && idx != 0)
    {
        Callee15dee10(0x10, s->arr80[static_cast<std::uint32_t>(idx)]->fa0);
    }
}
