// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10df580 Function10df580
// CI hash: 0x10df580 ?Function10df580@@YAXPEAUHost10df580@@_N@Z
// Adapted bodies: none
// Function10df580, Host10df580, Peer10df580, peer10, owner90, unk00, Callee1082620: GUESS(low) STANDIN
#include "FreeFunction_10df580.h"

// Updates a back-pointer on the linked peer when present and forwards to the callee.
void Function10df580(Host10df580* a_host, bool a_enable)
{
    if (Peer10df580* peer = a_host->peer10)
    {
        peer->owner90 = a_enable ? a_host : nullptr;
    }
    Callee1082620(a_host, a_enable);
}
