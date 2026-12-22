// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1190020 Function1190020
// CI hash: 0x1190020 ?Function1190020@@YAXPEAUHost1190020@@PEBUSrc1190020@@@Z
// Adapted bodies: none
// Function1190020, Host1190020, Src1190020, vals4b8, v, unk00: GUESS(low) STANDIN
#include "FreeFunction_1190020.h"

// Copies six 32-bit values from the source structure into the host.
void Function1190020(Host1190020* a_host, const Src1190020* a_src)
{
    a_host->vals4b8[0] = a_src->v[0];
    a_host->vals4b8[1] = a_src->v[1];
    a_host->vals4b8[2] = a_src->v[2];
    a_host->vals4b8[3] = a_src->v[3];
    a_host->vals4b8[4] = a_src->v[4];
    a_host->vals4b8[5] = a_src->v[5];
}
