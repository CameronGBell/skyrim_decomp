// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x117d080 Function117d080
// CI hash: 0x117d080 ?Function117d080@@YAXPEAUHost117d080@@PEAX_K@Z
// Adapted bodies: none
// Function117d080, Host117d080, Interface117d080, iface148, pos160, unk00, unk150: GUESS(low) STANDIN
#include "FreeFunction_117d080.h"

// Subtracts the length argument from a host counter and forwards both arguments to a virtual slot.
void Function117d080(Host117d080* a_host, void* a_arg, std::uint64_t a_len)
{
    a_host->pos160 -= a_len;
    a_host->iface148->Slot005(a_arg, a_len);
}
