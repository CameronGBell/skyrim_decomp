// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1484680 Function1484680
// CI hash: 0x1484680 ?Function1484680@@YAXPEAUHost1484680@@@Z
// Adapted bodies: none
// Function1484680, Host1484680, Inner1484680, inner58, val1028, unk00, Callee1483510, Callee1486c70: GUESS(low) STANDIN
#include "FreeFunction_1484680.h"

// Dispatches the host to one of two callees based on whether a nested 64-bit count is nonzero.
void Function1484680(Host1484680* a_host)
{
    if (a_host->inner58->val1028 > 0)
    {
        Callee1483510(a_host);
    }
    else
    {
        Callee1486c70(a_host);
    }
}
