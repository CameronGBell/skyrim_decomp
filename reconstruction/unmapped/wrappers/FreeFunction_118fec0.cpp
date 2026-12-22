// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x118fec0 Function118fec0
// CI hash: 0x118fec0 ?Function118fec0@@YAXPEAUHost118fec0@@PEBUSrc118fec0@@@Z
// Adapted bodies: none
// Function118fec0, Host118fec0, Src118fec0, vals51c, v, unk00: GUESS(low) STANDIN
#include "FreeFunction_118fec0.h"

// Copies six 32-bit values from the source structure into the host.
void Function118fec0(Host118fec0* a_host, const Src118fec0* a_src)
{
    a_host->vals51c[0] = a_src->v[0];
    a_host->vals51c[1] = a_src->v[1];
    a_host->vals51c[2] = a_src->v[2];
    a_host->vals51c[3] = a_src->v[3];
    a_host->vals51c[4] = a_src->v[4];
    a_host->vals51c[5] = a_src->v[5];
}
