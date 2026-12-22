// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x130ac60 Function130ac60
// CI hash: 0x130ac60 ?Function130ac60@@YAPEAUEntry130ac60@@PEAUHost130ac60@@@Z
// Adapted bodies: none
// Function130ac60, Host130ac60, Entry130ac60, idx8, entries10, data, unk00: GUESS(low) STANDIN
#include "FreeFunction_130ac60.h"

// Returns the alternate 24-byte entry selected by toggling bit 0 of the host index.
Entry130ac60* Function130ac60(Host130ac60* a_host)
{
    return &a_host->entries10[static_cast<std::intptr_t>(a_host->idx8) ^ 1];
}
