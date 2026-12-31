// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e8440 TESObjectREFR::Function2e8440
// Adapted bodies: none
#include "TESObjectREFR_2e8440.h"

// Tests the inventory of a reference whose base form can hold items.
bool TESObjectREFR::Function2e8440(std::uint32_t value)
{
    TESContainer* container = GetContainer();
    InventoryChanges* inventory = nullptr;
    if (container) {
        inventory = GetInventory22b2c0();
    }
    bool found = false;
    if (inventory) {
        found = inventory->Check2343b0(value);
    }
    if (found) {
        return true;
    }
    return false;
}
