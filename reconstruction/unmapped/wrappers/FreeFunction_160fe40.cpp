// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x160fe40 Function160fe40
// CI hash: 0x160fe40 ?Function160fe40@@YAXPEBUHost160fe40@@PEAXPEAPEAPEAX@Z
// Adapted bodies: none
// Function160fe40, Host160fe40, targeta8, unk00, Callee1608c20: GUESS(low) STANDIN
#include "FreeFunction_160fe40.h"

// Forwards a host target pointer and a doubly-indirected pointer argument.
void Function160fe40(const Host160fe40* a_host, void*, void*** a_src)
{
    Callee1608c20(a_host->targeta8, **a_src);
}
