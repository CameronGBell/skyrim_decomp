// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1196460 Function1196460
// CI hash: 0x1196460 ?Function1196460@@YAHPEBUHost1196460@@@Z
// Adapted bodies: none
// Function1196460, Host1196460, Inner1196460, inner10, val70, unk00: GUESS(low) STANDIN
#include "FreeFunction_1196460.h"

// Returns a nested signed 32-bit field when the intermediate pointer is non-null, or -1 otherwise.
std::int32_t Function1196460(const Host1196460* a_host)
{
    const Inner1196460* inner = a_host->inner10;
    if (!inner)
    {
        return -1;
    }
    return inner->val70;
}
