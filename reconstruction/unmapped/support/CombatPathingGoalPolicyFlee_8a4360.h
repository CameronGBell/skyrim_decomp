// Source exposure: mixed (the image's run-time type information; the pinned image listing; through CombatPathT_88bda0.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original; this instance shares the path template of CombatPathT_88bda0.h, and the class names are from the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicyFlee: EXE_RTTI
// CombatPathingGoalPolicyFlee::LoadGame, location, radius, unk10: GUESS(low)
// CombatPath_88bda0 layout: CRASHLOGGER_PDB(59818@2026.10.24); through CombatPathT_88bda0.h
#pragma once

#include "CombatPathT_88bda0.h"

// Fleeing: a position and the radius around it. The last member is not restored from a save.
class CombatPathingGoalPolicyFlee
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x8ee740

    float         location[3];  // 00
    float         radius;       // 0C
    std::uint64_t unk10;        // 10
};
static_assert(sizeof(CombatPathingGoalPolicyFlee) == 0x18, "CombatPathingGoalPolicyFlee size");
static_assert(sizeof(CombatPathRequestGeneric_88bda0<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>) == 0x30, "the request spans 38 to 68 of the path");
