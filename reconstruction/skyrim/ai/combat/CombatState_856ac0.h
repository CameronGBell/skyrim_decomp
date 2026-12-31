// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatState_856ac0: STANDIN GUESS(low); see the comment at the class
// threatValue, unk78: CRASHLOGGER_PDB(59818@2026.10.24); the names the PDB gives CombatState
// CombatState_856ac0::UpdateThreatValue, controller, unk00, unk7C, Function68c020, Function6c9130, a_actor, a_value: GUESS(low); the two functions are declared free here because the shared CombatActorRef.h, which declares Actor, is included by accepted units and cannot gain a member
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatActorRef.h"

float Function68c020(Actor* a_actor);                 // callee at 0x68c020, declared only
float Function6c9130(Actor* a_actor, float a_value);  // callee at 0x6c9130, declared only

// A view of CombatState: the merged CombatState_856a80.h ends before these fields.
class CombatState_856ac0
{
public:
    void UpdateThreatValue();  // compared: 0x856ac0

    std::uint8_t      unk00[0x74];  // 00
    float             threatValue;  // 74
    float             unk78;        // 78
    std::uint8_t      unk7C[0x1C];  // 7C
    CombatController* controller;   // 98
};
static_assert(offsetof(CombatState_856ac0, threatValue) == 0x74, "CombatState_856ac0::threatValue offset");
static_assert(offsetof(CombatState_856ac0, unk78) == 0x78, "CombatState_856ac0::unk78 offset");
static_assert(offsetof(CombatState_856ac0, controller) == 0x98, "CombatState_856ac0::controller offset");
