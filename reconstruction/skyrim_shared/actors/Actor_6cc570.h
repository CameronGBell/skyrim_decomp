// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources and sibling symbol map through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; it started from the published draft drafts/sse-steam-1-7-104/6cc570.cpp of this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the included headers name theirs
// Actor, ActorProcess, CombatUtilities: from the included headers, labelled there
// CachedValues, cachedDPS, flags, kDPS: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged Character_68c020.h
// CombatController, CombatInventory, CombatController::inventory: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function reads
// CombatInventory::Function824a00, GetEquippedDPS, a_actor, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/actors/Actor_73c5c0.h"
#include "skyrim_shared/actors/CombatUtilities_8669a0.h"

// Values of an actor that are kept until something changes them.
struct CachedValues
{
    // Which of the cached values are up to date.
    enum Flags : std::uint32_t
    {
        kDPS = 1u << 3
    };

    std::uint8_t  unk00[0x10];  // 00
    float         cachedDPS;    // 10
    std::uint8_t  unk14[0x18];  // 14
    std::uint32_t flags;        // 2C
};
static_assert(offsetof(CachedValues, cachedDPS) == 0x10, "CachedValues::cachedDPS offset");
static_assert(offsetof(CachedValues, flags) == 0x2C, "CachedValues::flags offset");

// The weapons and spells a fighting actor can choose from.
class CombatInventory
{
public:
    float Function824a00();  // compared callee: 0x824a00
};

// Runs the fight of an actor.
class CombatController
{
public:
    std::uint8_t     unk00[0x10];  // 00
    CombatInventory* inventory;    // 10
};
static_assert(offsetof(CombatController, inventory) == 0x10, "CombatController::inventory offset");
