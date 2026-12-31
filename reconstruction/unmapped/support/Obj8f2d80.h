// Source exposure: mixed (pinned image and shared declarations, community, sibling and CrashLogger PDB declarations through the included headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj8f2d80, Function8f2d80, unk00, flags, unkCC, controller, value, g_minimum8f2d80: GUESS(low) STANDIN
// CombatController and its blackboard member are from CombatController.h, labelled there.
#pragma once
#include "skyrim/ai/combat/CombatController.h"
// CombatBlackboard: CRASHLOGGER_PDB(59818@2026.10.24); via CombatBlackboard_84a4f0.h.
// GetValue is the existing member template in CombatBlackboard_84a4f0.h, labelled there.
// CombatBlackboardKey: EXE_RTTI; via CombatBlackboardKey_84c6c0.h.
// g_combatBlackboardKey20b9ff0: GUESS(low); from FreeFunction_563320.h.
#include "skyrim/ai/combat/CombatBlackboard_84a4f0.h"

extern CombatBlackboardKey<float> g_combatBlackboardKey20b9ff0;  // data at 0x20b9ff0
extern float g_minimum8f2d80;  // data at 0x20a1618

struct Obj8f2d80
{
    float Function8f2d80() const;

    std::uint8_t unk00[0xC8];
    std::uint32_t flags;
    std::uint8_t unkCC[0x94];
    CombatController* controller;
};
