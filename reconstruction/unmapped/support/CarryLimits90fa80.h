// Source exposure: mixed (community and sibling declarations through the included header; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryChanges90fa80::GetInventoryWeight, Actor90fa80::GetTotalCarryWeight_1405E1860: CRASHLOGGER_PDB(59818@2026.10.24)
// CarryLimits90fa80, InventoryChanges90fa80, Actor90fa80, SetReference, MakeInventoryChanges, lowest, highest, carried, limit, a_handle: GUESS(low) STANDIN; views, because the merged classes lack these members
// Actor, TESObjectREFR, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: from skyrim_shared/refs/HeldReference.h and the header it includes, labelled there
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/HeldReference.h"

class InventoryChanges90fa80
{
public:
    float GetInventoryWeight();  // callee at 0x23b710
};

class Actor90fa80 : public Actor
{
public:
    InventoryChanges90fa80* MakeInventoryChanges();  // callee at 0x22b2e0
    float GetTotalCarryWeight_1405E1860();           // callee at 0x685f70
};

// How much something carries and how much it can carry.
class CarryLimits90fa80
{
public:
    // Reads the numbers of a living actor; anything else carries nothing and has no limit.
    void SetReference(const BSPointerHandle<TESObjectREFR>& a_handle);  // compared: 0x90fa80

    float lowest;   // 00
    float highest;  // 04
    float carried;  // 08
    float limit;    // 0C
};
static_assert(offsetof(CarryLimits90fa80, limit) == 0xC, "limit offset");
