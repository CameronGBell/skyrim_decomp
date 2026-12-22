// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1342a40 Function1342a40
// CI hash: 0x1342a40 ?Function1342a40@@YA_JPEBUHost1342a40@@@Z
// Adapted bodies: none
// Function1342a40, Host1342a40, Inner1342a40, inner21fc0, val78, unk00: GUESS(low) STANDIN
#include "FreeFunction_1342a40.h"

// Returns a nested 64-bit signed field when the intermediate pointer is non-null, or -1 otherwise.
std::int64_t Function1342a40(const Host1342a40* a_host)
{
    if (const Inner1342a40* inner = a_host->inner21fc0)
    {
        return inner->val78;
    }
    return -1;
}
