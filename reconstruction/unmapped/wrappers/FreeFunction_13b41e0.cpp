// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x13b41e0 Function13b41e0
// CI hash: 0x13b41e0 ?Function13b41e0@@YAMPEBUHost13b41e0@@@Z
// Adapted bodies: none
// Function13b41e0, Host13b41e0, val40, unk00: GUESS(low) STANDIN
#include "FreeFunction_13b41e0.h"

// Returns 1.0f when a host float member exceeds 0.99f, or the member value otherwise.
float Function13b41e0(const Host13b41e0* a_host)
{
    float val = a_host->val40;
    if (val > 0.99f)
    {
        return 1.0f;
    }
    return val;
}
