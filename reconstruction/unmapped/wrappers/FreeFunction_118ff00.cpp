// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x118ff00 Function118ff00
// CI hash: 0x118ff00 ?Function118ff00@@YAXPEAUHost118ff00@@PEBUBlock118ff00@@@Z
// Adapted bodies: none
// Function118ff00, Host118ff00, Block118ff00, blk78, data, unk00: GUESS(low) STANDIN
#include "FreeFunction_118ff00.h"

// Copies a 64-byte float block into the host member.
void Function118ff00(Host118ff00* a_host, const Block118ff00* a_src)
{
    a_host->blk78 = *a_src;
}
