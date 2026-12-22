// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15d24b0 Function15d24b0
// CI hash: 0x15d24b0 ?Function15d24b0@@YAXPEAX0I@Z
// Adapted bodies: none
// Function15d24b0, Host15d24b0, Interface15d24b0, g_host15d24b0, iface70, unk00: GUESS(low) STANDIN
#include "FreeFunction_15d24b0.h"

// Dispatches a virtual slot on a global host interface when the third argument is nonzero.
void Function15d24b0(void*, void*, std::uint32_t a_value)
{
    if (a_value != 0)
    {
        g_host15d24b0->iface70->Slot012(a_value);
    }
}
