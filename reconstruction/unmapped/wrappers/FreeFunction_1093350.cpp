// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1093350 Function1093350
// CI hash: 0x1093350 ?Function1093350@@YAXPEAUHost1093350@@_N@Z
// Adapted bodies: none
// Function1093350, Host1093350, Peer1093350, peer10, owner20, unk00, Callee1082620: GUESS(low) STANDIN
#include "FreeFunction_1093350.h"

// Updates a back-pointer on the linked peer when present and forwards to the callee.
void Function1093350(Host1093350* a_host, bool a_enable)
{
    if (Peer1093350* peer = a_host->peer10)
    {
        peer->owner20 = a_enable ? a_host : nullptr;
    }
    Callee1082620(a_host, a_enable);
}
