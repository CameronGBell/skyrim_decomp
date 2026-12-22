// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1185340 Function1185340
// CI hash: 0x1185340 ?Function1185340@@YAPEAXPEBUHost1185340@@@Z
// Adapted bodies: none
// Function1185340, Host1185340, ptr38, guard338, unk00, unk40: GUESS(low) STANDIN
#include "FreeFunction_1185340.h"

// Returns a pointer member when the 64-bit guard field is nonzero, or null otherwise.
void* Function1185340(const Host1185340* a_host)
{
    if (a_host->guard338 != 0)
    {
        return a_host->ptr38;
    }
    return nullptr;
}
