// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1195d80 Function1195d80
// CI hash: 0x1195d80 ?Function1195d80@@YAIPEBUHost1195d80@@@Z
// Adapted bodies: none
// Function1195d80, Host1195d80, Inner1195d80, inner10, val6c, unk00: GUESS(low) STANDIN
#include "FreeFunction_1195d80.h"

// Returns a nested 32-bit member when the intermediate pointer is non-null, or 0 otherwise.
std::uint32_t Function1195d80(const Host1195d80* a_host)
{
    if (const Inner1195d80* inner = a_host->inner10)
    {
        return inner->val6c;
    }
    return 0;
}
