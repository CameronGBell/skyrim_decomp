// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IsOnMount, GetInventoryChanges, equippedWeight: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, InventoryChanges: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetEquippedWeight: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// HandleEntry_6bdda0, RefObj_6bdda0: GUESS(low) STANDIN
// Function6bdda0, g_handleTable, handle1F0, handleBits, handleInfo, ptr, unk00, unk04, unk1F4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

class InventoryChanges
{
public:
    float GetEquippedWeight(Actor* a_actor);
};

struct RefObj_6bdda0
{
    std::uint64_t unk00;       // 00
    std::uint32_t handleInfo;  // 08
};
static_assert(offsetof(RefObj_6bdda0, handleInfo) == 0x08, "handleInfo offset");

struct HandleEntry_6bdda0
{
    std::uint32_t  handleBits;  // 00
    std::uint32_t  unk04;       // 04
    RefObj_6bdda0* ptr;         // 08
};
static_assert(sizeof(HandleEntry_6bdda0) == 0x10, "HandleEntry_6bdda0 size");

extern HandleEntry_6bdda0 g_handleTable[];

class Actor
{
public:
    float                    Function6bdda0();
    bool                     IsOnMount();
    InventoryChanges* GetInventoryChanges();

    std::uint8_t  unk00[0x1F0];   // 000
    std::uint32_t handle1F0;      // 1F0
    std::uint8_t  unk1F4[0xC];    // 1F4
    float         equippedWeight; // 200
};
static_assert(offsetof(Actor, handle1F0) == 0x1F0, "handle1F0 offset");
static_assert(offsetof(Actor, equippedWeight) == 0x200, "equippedWeight offset");
