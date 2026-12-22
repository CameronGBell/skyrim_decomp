// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6bdda0 Actor::Function6bdda0
// HasValidHandle: GUESS(low)
// Adapted bodies: none
#include "Actor_6bdda0.h"

// Returns true when the given pointer handle resolves to a live table entry.
static inline bool HasValidHandle(std::uint32_t a_handle)
{
    std::uint32_t idx = a_handle & 0xFFFFFu;
    HandleEntry_6bdda0* table = g_handleTable;
    HandleEntry_6bdda0& entry = table[idx];
    if ((entry.handleBits & (1u << 26)) == 0) {
        return false;
    }
    if (((entry.handleBits ^ a_handle) & 0x3F00000u) != 0) {
        return false;
    }
    return (entry.ptr->handleInfo >> 11) == idx;
}

// Returns zero when the handle at 0x1F0 resolves or the actor is mounted, otherwise caches and returns equipped weight.
float Actor::Function6bdda0()
{
    if (!HasValidHandle(handle1F0) && !IsOnMount()) {
        if (!(equippedWeight >= 0.0f)) {
            InventoryChanges* inv = GetInventoryChanges();
            float weight = 0.0f;
            if (inv) {
                weight = inv->GetEquippedWeight(this);
            }
            equippedWeight = weight;
            return weight;
        }
        return equippedWeight;
    }
    return 0.0f;
}
