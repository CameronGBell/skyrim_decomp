// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10e5070 Function10e5070
// CI hash: 0x10e5070 ?Function10e5070@@YAXPEAUHost10e5070@@@Z
// Adapted bodies: none
// Function10e5070, Host10e5070, Item10e5070, items20, count320, flag11, src20, dst28, unk00, unk12, unk30: GUESS(low) STANDIN
#include "FreeFunction_10e5070.h"

// Copies src to dst and sets a dirty flag for each embedded 64-byte entry up to count320.
void Function10e5070(Host10e5070* a_host)
{
    for (std::int32_t i = 0; i < a_host->count320; ++i)
    {
        a_host->items20[i].dst28 = a_host->items20[i].src20;
        a_host->items20[i].flag11 = 1;
    }
}
