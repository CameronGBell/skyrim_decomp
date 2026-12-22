// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x104d9d0 Function104d9d0
// CI hash: 0x104d9d0 ?Function104d9d0@@YAXPEAUHost104d9d0@@@Z
// Adapted bodies: none
// Function104d9d0, Host104d9d0, flags18, unk00: GUESS(low) STANDIN
#include "FreeFunction_104d9d0.h"

// Sets bit 6 of a 16-bit host flags member.
void Function104d9d0(Host104d9d0* a_host)
{
    a_host->flags18 |= 0x40u;
}
