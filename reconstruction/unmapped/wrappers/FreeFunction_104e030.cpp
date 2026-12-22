// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x104e030 Function104e030
// CI hash: 0x104e030 ?Function104e030@@YAXPEAUHost104e030@@_N@Z
// Adapted bodies: none
// Function104e030, Host104e030, count_c6e4, pending_c6f0, unk00, unk_c6e8, Callee104e070, Callee104e210: GUESS(low) STANDIN
#include "FreeFunction_104e030.h"

// Decrements an active count and calls the first helper when it reaches zero, or calls the second when idle with pending work.
void Function104e030(Host104e030* a_host, bool a_suppress)
{
    std::uint32_t count = a_host->count_c6e4;
    if (count != 0)
    {
        a_host->count_c6e4 = count - 1u;
        if (count - 1u == 0)
        {
            Callee104e070(a_host);
        }
    }
    else if (a_host->pending_c6f0 > 0 && !a_suppress)
    {
        Callee104e210(a_host);
    }
}
