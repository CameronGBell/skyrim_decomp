// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x117c240 Function117c240
// CI hash: 0x117c240 ?Function117c240@@YAXPEAUHost117c240@@_K@Z
// Adapted bodies: none
// Function117c240, Host117c240, Interface117c240, iface148, pos160, unk00, unk150: GUESS(low) STANDIN
#include "FreeFunction_117c240.h"

// Adds the 64-bit delta to a host counter and forwards it to a virtual slot on the stored interface.
void Function117c240(Host117c240* a_host, std::uint64_t a_delta)
{
    a_host->pos160 += a_delta;
    a_host->iface148->Slot004(a_delta);
}
