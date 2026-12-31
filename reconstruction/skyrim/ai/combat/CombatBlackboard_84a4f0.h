// Source exposure: mixed (the pinned image listing and its type descriptors; CrashLogger PDB names and layout; the public Fallout 4 sibling decompilation; through CombatBlackboardKey_84c6c0.h, names from the 2013 linker map and community headers).
// Code origin: timer declarations from this unit. The adapted CombatBlackboard::GetValue is shared through CombatBlackboard.h.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409b0000_a_o2.cpp:559
// AITimer::aiTimer, AITimer::timer: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBlackboardKey, CombatBlackboardKeyBase, AITimer: from the merged header CombatBlackboardKey_84c6c0.h, labelled there
// AITimer::AITimer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "CombatBlackboardKey_84c6c0.h"

// Two time values, both zero at first.
class AITimer
{
public:
    AITimer() : aiTimer(0.0f), timer(0.0f) {}

    float aiTimer;  // 00
    float timer;    // 04
};

#include "CombatBlackboard.h"
