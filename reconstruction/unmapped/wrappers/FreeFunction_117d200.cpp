// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x117d200 Function117d200
// CI hash: 0x117d200 ?Function117d200@@YAXPEAUHost117d200@@PEAX_K@Z
// Adapted bodies: none
// Function117d200, Host117d200, Interface117d200, iface148, pos160, unk00, unk150: GUESS(low) STANDIN
#include "FreeFunction_117d200.h"

// Subtracts the length argument from a host counter and forwards both arguments to a virtual slot.
void Function117d200(Host117d200* a_host, void* a_arg, std::uint64_t a_len)
{
    a_host->pos160 -= a_len;
    a_host->iface148->Slot008(a_arg, a_len);
}
