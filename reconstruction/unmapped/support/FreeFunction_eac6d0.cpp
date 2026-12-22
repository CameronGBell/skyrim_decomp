// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xeac6d0 Functioneac6d0
// Adapted bodies: none
// Functioneac6d0, g_hostName_3280db0, g_queryHostName_17c8400: GUESS(low) STANDIN
#include "FreeFunction_eac6d0.h"

const char* Functioneac6d0()
{
    if (g_hostName_3280db0[0] == 0)
    {
        std::uint32_t length = 0x40u;
        g_queryHostName_17c8400(g_hostName_3280db0, &length);
    }
    return g_hostName_3280db0;
}
