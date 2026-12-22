// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x130ac40 Function130ac40
// CI hash: 0x130ac40 ?Function130ac40@@YAPEAUEntry130ac40@@PEAUHost130ac40@@@Z
// Adapted bodies: none
// Function130ac40, Host130ac40, Entry130ac40, idx8, entries10, data, unk00: GUESS(low) STANDIN
#include "FreeFunction_130ac40.h"

// Returns the alternate 24-byte entry selected by toggling bit 0 of the host index.
Entry130ac40* Function130ac40(Host130ac40* a_host)
{
    return &a_host->entries10[static_cast<std::intptr_t>(a_host->idx8) ^ 1];
}
