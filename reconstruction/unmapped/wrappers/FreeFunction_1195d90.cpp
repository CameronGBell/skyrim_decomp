// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1195d90 Function1195d90
// CI hash: 0x1195d90 ?Function1195d90@@YAIPEBUHost1195d90@@@Z
// Adapted bodies: none
// Function1195d90, Host1195d90, Holder1195d90, Interface1195d90, holder10, iface0, unk00: GUESS(low) STANDIN
#include "FreeFunction_1195d90.h"

// Delegates to a virtual slot on a nested interface when the intermediate holder is non-null, or returns 0.
std::uint32_t Function1195d90(const Host1195d90* a_host)
{
    if (const Holder1195d90* holder = a_host->holder10)
    {
        return holder->iface0->Slot001();
    }
    return 0;
}
