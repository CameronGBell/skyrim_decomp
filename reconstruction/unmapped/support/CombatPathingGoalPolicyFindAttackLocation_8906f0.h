// Source exposure: mixed (the image's run-time type information; the pinned image listing; through CombatPathT_88bda0.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original; this instance shares the path template of CombatPathT_88bda0.h, and the class names are from the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicyFindAttackLocation: EXE_RTTI
// CombatPathingGoalPolicyFindAttackLocation::LoadGame, target, location, radius, unk18, unk20: GUESS(low)
// CombatPath_88bda0 layout: CRASHLOGGER_PDB(59818@2026.10.24); through CombatPathT_88bda0.h
#pragma once

#include "CombatPathT_88bda0.h"

// Finding a place to attack from: the target and an area. The members after them are not restored from a save.
class CombatPathingGoalPolicyFindAttackLocation
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x88f140

    CombatObject* target;       // 00
    float         location[3];  // 08
    float         radius;       // 14
    std::uint64_t unk18;        // 18
    std::uint64_t unk20[5];     // 20
};
static_assert(sizeof(CombatPathingGoalPolicyFindAttackLocation) == 0x48, "CombatPathingGoalPolicyFindAttackLocation size");
static_assert(sizeof(CombatPathRequestGeneric_88bda0<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>) == 0x60, "the request spans 38 to 98 of the path");
