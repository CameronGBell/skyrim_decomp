// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatController_561a40, CombatInventory_561a40: STANDIN GUESS(low); views of CombatController and CombatInventory, see the comments at the classes
// combatGroup, state, inventory, blackboard, behaviorController, attackerHandle, targetHandle, previousTargetHandle, stance, startedCombat, combatStyle, stoppedCombat, ignoringCombat, inactive, dirty: CRASHLOGGER_PDB(59818@2026.10.24); the names the PDB gives CombatController and CombatInventory
// TESCombatStyle, GetCombatStyle: CRASHLOGGER_PDB(59818@2026.10.24); the merged unit skyrim_shared/actors/Character_8f2370.h names 0x6c8000. It is declared free here because the shared CombatActorRef.h, which declares Actor, is included by accepted units and cannot gain a member
// CombatController_561a40::UpdateCombatStyle, CombatController_561a40::GetAttackerRef, unk00, unk36, unk41, unk44, a_actor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatActorRef.h"

class CombatGroup;
class CombatState;
class CombatBlackboard;
class CombatBehaviorController;
class TESCombatStyle;

TESCombatStyle* GetCombatStyle(Actor* a_actor);  // callee at 0x6c8000, declared only

// A view of CombatInventory: no merged header declares its dirty flag.
struct CombatInventory_561a40
{
    std::uint8_t unk00[0x1C4];  // 000
    bool         dirty;         // 1C4
};
static_assert(offsetof(CombatInventory_561a40, dirty) == 0x1C4, "CombatInventory_561a40::dirty offset");

// A view of CombatController: the merged CombatActorRef.h keeps the inventory, the style and the state
// flags inside unnamed bytes, so they are named here at the same offsets.
class CombatController_561a40
{
public:
    void UpdateCombatStyle();  // compared: 0x561a40

    // The merged class knows how the attacker is stored.
    CombatActorRef GetAttackerRef() const
    {
        return reinterpret_cast<const CombatController*>(this)->GetAttackerRef();
    }

    CombatGroup*              combatGroup;           // 00
    CombatState*              state;                 // 08
    CombatInventory_561a40*   inventory;             // 10
    CombatBlackboard*         blackboard;            // 18
    CombatBehaviorController* behaviorController;    // 20
    ActorHandle               attackerHandle;        // 28
    ActorHandle               targetHandle;          // 2C
    ActorHandle               previousTargetHandle;  // 30
    std::uint8_t              stance;                // 34
    bool                      startedCombat;         // 35
    std::uint8_t              unk36[0x02];           // 36
    TESCombatStyle*           combatStyle;           // 38
    bool                      stoppedCombat;         // 40
    bool                      unk41;                 // 41
    bool                      ignoringCombat;        // 42
    bool                      inactive;              // 43
    std::uint8_t              unk44[0x9C];           // 44
};
static_assert(offsetof(CombatController_561a40, inventory) == 0x10, "CombatController_561a40::inventory offset");
static_assert(offsetof(CombatController_561a40, attackerHandle) == offsetof(CombatController, attackerHandle), "CombatController_561a40::attackerHandle offset");
static_assert(offsetof(CombatController_561a40, combatStyle) == 0x38, "CombatController_561a40::combatStyle offset");
static_assert(offsetof(CombatController_561a40, inactive) == 0x43, "CombatController_561a40::inactive offset");
static_assert(sizeof(CombatController_561a40) == sizeof(CombatController), "CombatController_561a40 size");
