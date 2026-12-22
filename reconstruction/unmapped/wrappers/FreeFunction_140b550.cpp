// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x140b550 Function140b550
// CI hash: 0x140b550 ?Function140b550@@YAPEAXPEAUHost140b550@@@Z
// Adapted bodies: none
// Function140b550, Host140b550, ptr10, ptr20, fallback30, unk00, unk18, unk28: GUESS(low) STANDIN
#include "FreeFunction_140b550.h"

// Returns the fallback address when two pointer members are equal, or the first pointer otherwise.
void* Function140b550(Host140b550* a_host)
{
    void* cur = a_host->ptr10;
    if (a_host->ptr20 == cur)
    {
        return &a_host->fallback30;
    }
    return cur;
}
