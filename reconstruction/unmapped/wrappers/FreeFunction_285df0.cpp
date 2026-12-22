// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x285df0 Function285df0
// CI hash: 0x285df0 ?Function285df0@@YAXPEBUHost285df0@@@Z
// Adapted bodies: none
// Function285df0, Host285df0, Callee285df0, unk00, sub10, val18: GUESS(low) STANDIN
#include "FreeFunction_285df0.h"

// When sub10 is non-null, passes sub10 and a local copy of val18 to the helper.
void Function285df0(const Host285df0* a_host)
{
    if (a_host->sub10)
    {
        std::uint32_t v = a_host->val18;
        Callee285df0(a_host->sub10, &v);
    }
}
