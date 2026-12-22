// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x824f60 Function824f60
// CI hash: 0x824f60 ?Function824f60@@YAMPEBUHost824f60@@H@Z
// Adapted bodies: none
// Function824f60, Host824f60, Slot824f60, Item824f60, unk00, f18, ptr08, unk10, count18, slots: GUESS(low) STANDIN
#include "FreeFunction_824f60.h"

// Returns the first item float of the indexed slot, or 0.0f when the slot is empty.
float Function824f60(const Host824f60* a_host, std::int32_t a_index)
{
    const Slot824f60& s = a_host->slots[a_index];
    if (s.count18 != 0)
    {
        return s.ptr08[0]->f18;
    }
    return 0.0f;
}
