// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x130e650 Function130e650
// CI hash: 0x130e650 ?Function130e650@@YAMPEBUHost130e650@@@Z
// Adapted bodies: none
// Function130e650, Host130e650, val40, unk00: GUESS(low) STANDIN
#include "FreeFunction_130e650.h"

// Returns 1.0f when a host float member exceeds 0.99f, or the member value otherwise.
float Function130e650(const Host130e650* a_host)
{
    float val = a_host->val40;
    if (val > 0.99f)
    {
        return 1.0f;
    }
    return val;
}
