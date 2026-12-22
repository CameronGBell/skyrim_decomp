// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15ed680 Function15ed680
// CI hash: 0x15ed680 ?Function15ed680@@YAXPEAUHost15ed680@@@Z
// Adapted bodies: none
// Function15ed680, Host15ed680, limit31c, count320, done324, unk00: GUESS(low) STANDIN
#include "FreeFunction_15ed680.h"

// Increments a counter when the limit is nonzero and sets a completion flag upon reaching the limit.
void Function15ed680(Host15ed680* a_host)
{
    std::uint32_t limit = a_host->limit31c;
    if (limit != 0)
    {
        ++a_host->count320;
        if (a_host->count320 >= limit)
        {
            a_host->done324 = true;
        }
    }
}
