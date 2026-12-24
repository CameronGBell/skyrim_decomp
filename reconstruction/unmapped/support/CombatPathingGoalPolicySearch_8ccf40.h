// Source exposure: mixed (the image's run-time type information; the pinned image listing; through CombatPathT_88bda0.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original; this instance shares the path template of CombatPathT_88bda0.h, and the class names are from the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicySearch: EXE_RTTI
// CombatPathingGoalPolicySearch::LoadGame, refHandle, unk04, unk08, points, pointCapacity, unk1C, pointCount, unk24, location, unk34, unk38: GUESS(low)
// CombatPath_88bda0 layout: CRASHLOGGER_PDB(59818@2026.10.24); through CombatPathT_88bda0.h
#pragma once

#include "CombatPathT_88bda0.h"

// Searching: a reference, the points to visit and a position.
class CombatPathingGoalPolicySearch
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x8c9b10

    std::uint32_t refHandle;      // 00
    std::uint32_t unk04;          // 04
    void*         unk08;          // 08
    float (*points)[3];           // 10
    std::uint32_t pointCapacity;  // 18
    std::uint32_t unk1C;          // 1C
    std::uint32_t pointCount;     // 20
    std::uint32_t unk24;          // 24
    float         location[3];    // 28
    std::uint32_t unk34;          // 34
    void*         unk38;          // 38
};
static_assert(sizeof(CombatPathingGoalPolicySearch) == 0x40, "CombatPathingGoalPolicySearch size");
static_assert(sizeof(CombatPathRequestGeneric_88bda0<CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard>) == 0x58, "the request spans 38 to 90 of the path");
