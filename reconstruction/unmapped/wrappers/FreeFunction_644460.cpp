// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x644460 Function644460
// CI hash: 0x644460 ?Function644460@@YAPEAPEAXPEBUHost644460@@PEAPEAX@Z
// Adapted bodies: none
// Function644460, Host644460, ptr8, count18, unk00, unk10: GUESS(low) STANDIN
#include "FreeFunction_644460.h"

// Writes a host pointer member when the count is nonzero or null otherwise into the output pointer and returns it.
void** Function644460(const Host644460* a_host, void** a_out)
{
    if (a_host->count18 == 0)
    {
        *a_out = nullptr;
        return a_out;
    }
    *a_out = a_host->ptr8;
    return a_out;
}
