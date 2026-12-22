// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1190150 Function1190150
// CI hash: 0x1190150 ?Function1190150@@YAXPEAUHost1190150@@PEBUBlock1190150@@@Z
// Adapted bodies: none
// Function1190150, Host1190150, Block1190150, blk38, data, unk00: GUESS(low) STANDIN
#include "FreeFunction_1190150.h"

// Copies a 64-byte float block into the host member.
void Function1190150(Host1190150* a_host, const Block1190150* a_src)
{
    a_host->blk38 = *a_src;
}
