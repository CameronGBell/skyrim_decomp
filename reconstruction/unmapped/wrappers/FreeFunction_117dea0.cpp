// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x117dea0 Function117dea0
// CI hash: 0x117dea0 ?Function117dea0@@YAXPEAUHost117dea0@@PEAXII@Z
// Adapted bodies: none
// Function117dea0, Host117dea0, Interface117dea0, iface148, unk00: GUESS(low) STANDIN
#include "FreeFunction_117dea0.h"

// Widens two 32-bit unsigned arguments to 64-bit and forwards them to a virtual slot on the stored interface.
void Function117dea0(Host117dea0* a_host, void* a_a0, std::uint32_t a_a1, std::uint32_t a_a2)
{
    a_host->iface148->Slot00E(a_a0, static_cast<std::uint64_t>(a_a1), static_cast<std::uint64_t>(a_a2));
}
