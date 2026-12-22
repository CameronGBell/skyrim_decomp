// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1193130 Function1193130
// CI hash: 0x1193130 ?Function1193130@@YAXPEAUHost1193130@@PEAX_K@Z
// Adapted bodies: none
// Function1193130, Host1193130, Outer1193130, Interface1193130, outer8, pos30, iface0, unk00, unk10: GUESS(low) STANDIN
#include "FreeFunction_1193130.h"

// Subtracts the length argument from a host field and forwards the arguments to a nested interface slot.
void Function1193130(Host1193130* a_host, void* a_arg, std::uint64_t a_len)
{
    a_host->pos30 -= a_len;
    a_host->outer8->iface0->Slot005(a_arg, a_len);
}
