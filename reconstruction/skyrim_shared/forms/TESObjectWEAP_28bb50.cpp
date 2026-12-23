// Source exposure: mixed (community headers; the pinned image listing; through bscore/AutoMemContext.h, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x28bb50 TESObjectWEAP::Function28bb50
// Adapted bodies: none in this unit; the shared header it includes names its own.
#include "TESObjectWEAP_28bb50.h"

static_assert(offsetof(TESObjectWEAP, unk168) == 0x168, "unk168 offset");

// Fill the block on demand unless the value equals the comparison float,
// then store the value into the block when one exists.
void TESObjectWEAP::Function28bb50(float a_value)
{
    if (a_value != g_comparisonFloat207b160 && unk168 == nullptr) {
        AutoMemContext context(0x65);
        if (g_memoryManagerGuard != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerGuard);
        }
        unk168 = reinterpret_cast<AllocatedBlock28bb50*>(
            g_memoryManager.Allocate(sizeof(AllocatedBlock28bb50), 0, false));
    }
    if (unk168 != nullptr) {
        unk168->value04 = a_value;
    }
}
