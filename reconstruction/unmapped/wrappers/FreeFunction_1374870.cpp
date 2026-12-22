// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1374870 Function1374870
// CI hash: 0x1374870 ?Function1374870@@YA_JPEBUHost1374870@@@Z
// Adapted bodies: none
// Function1374870, Host1374870, Inner1374870, inner21fc0, val78, unk00: GUESS(low) STANDIN
#include "FreeFunction_1374870.h"

// Returns a nested 64-bit signed field when the intermediate pointer is non-null, or -1 otherwise.
std::int64_t Function1374870(const Host1374870* a_host)
{
    if (const Inner1374870* inner = a_host->inner21fc0)
    {
        return inner->val78;
    }
    return -1;
}
