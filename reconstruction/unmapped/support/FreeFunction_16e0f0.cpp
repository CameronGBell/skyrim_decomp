// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x16e0f0 Function16e0f0
// Adapted bodies: none
#include "FreeFunction_16e0f0.h"

// Looks up type 0x71 in a_list, checks Helper186f90(node), and returns value20 or null.
void* Function16e0f0(void* a_list)
{
    void* const node = Helper17e840(a_list, 0x71u);
    if (node && Helper186f90(node)) {
        return Helper186f90(node)->value20;
    }
    return nullptr;
}
