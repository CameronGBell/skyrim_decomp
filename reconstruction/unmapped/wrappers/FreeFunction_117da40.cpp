// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x117da40 Function117da40
// CI hash: 0x117da40 ?Function117da40@@YAXPEAUHost117da40@@_K111@Z
// Adapted bodies: none
// Function117da40, Host117da40, Interface117da40, iface148, pos160, unk00, unk150: GUESS(low) STANDIN
#include "FreeFunction_117da40.h"

// Adds the difference between the fourth and third arguments to a host counter and forwards four arguments to a virtual slot.
void Function117da40(Host117da40* a_host, std::uint64_t a_a0, std::uint64_t a_begin, std::uint64_t a_end, std::uint64_t a_a3)
{
    a_host->pos160 += (a_end - a_begin);
    a_host->iface148->Slot006(a_a0, a_begin, a_end, a_a3);
}
