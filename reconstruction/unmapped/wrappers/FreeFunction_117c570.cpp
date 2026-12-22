// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x117c570 Function117c570
// CI hash: 0x117c570 ?Function117c570@@YAXPEAUHost117c570@@_K111@Z
// Adapted bodies: none
// Function117c570, Host117c570, Interface117c570, iface148, pos160, unk00, unk150: GUESS(low) STANDIN
#include "FreeFunction_117c570.h"

// Adds the first argument to a host counter and forwards four arguments to a virtual slot on the stored interface.
void Function117c570(Host117c570* a_host, std::uint64_t a_delta, std::uint64_t a_a1, std::uint64_t a_a2, std::uint64_t a_a3)
{
    a_host->pos160 += a_delta;
    a_host->iface148->Slot007(a_delta, a_a1, a_a2, a_a3);
}
