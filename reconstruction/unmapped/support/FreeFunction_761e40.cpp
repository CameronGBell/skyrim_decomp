// Source exposure: binary-analysis (the pinned image listing; standard headers only).
// Code origin: original from local analysis.
// SPDX-License-Identifier: CC0-1.0
// 0x761e40 Function761e40
// Adapted bodies: none
#include "FreeFunction_761e40.h"

namespace
{
    // If the slot is empty (zero), stamp it with GetTickCount() and return true.
    inline bool TryClaimSlot(std::uint64_t* a_slot)
    {
        if (*a_slot == 0) {
            *a_slot = GetTickCount();
            return true;
        }
        return false;
    }
}

// Find the first entry with a zero value08 and store the current GetTickCount() value into it.
void Function761e40(SmallArray761e40* a_self)
{
    if (a_self->size28 == 0) {
        return;
    }
    for (Entry761e40& entry : *a_self) {
        if (TryClaimSlot(&entry.value08)) {
            return;
        }
    }
}
