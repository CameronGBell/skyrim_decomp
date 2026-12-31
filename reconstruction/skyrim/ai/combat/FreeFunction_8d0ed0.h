// Source exposure: mixed (through CombatActorRef.h and CombatBehaviorThread.h, community declarations and CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin at 0x82f090
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorController, CombatBehaviorController::combatController: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorController::unk00, Function6d9250, Function8d0ed0, a_actor: GUESS(low); the merged index records 0x6d9250 as Actor::Function6d9250, declared free here as in the twin's header
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatActorRef.h"
#include "CombatBehaviorThread.h"

class CombatBehaviorController
{
public:
    std::uint8_t      unk00[0x20];       // 00
    CombatController* combatController;  // 20
};
static_assert(offsetof(CombatBehaviorController, combatController) == 0x20, "CombatBehaviorController::combatController offset");

std::int32_t Function6d9250(Actor* a_actor);  // compared callee: 0x6d9250

// Whether the attacker of the running behavior's combat is free: its state call returns zero.
bool Function8d0ed0();  // compared: 0x8d0ed0
