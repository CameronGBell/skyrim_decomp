// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x130ae90 Function130ae90
// CI hash: 0x130ae90 ?Function130ae90@@YAXPEAUHost130ae90@@@Z
// Adapted bodies: none
// Function130ae90, Host130ae90, idx8, unk00: GUESS(low) STANDIN
#include "FreeFunction_130ae90.h"

// Toggles bit 0 of a 32-bit host member.
void Function130ae90(Host130ae90* a_host)
{
    a_host->idx8 ^= 1u;
}
