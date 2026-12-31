// Source exposure: mixed (the pinned image listing and its run-time type information; the sources of the included skyrim/ai/combat/CombatPathT_85e8c0.h, community and CrashLogger PDB names among them, labelled there).
// Code origin: written from the pinned image listing; the steps are those of CombatPathT_85e8c0::Start in the included CombatPathT_85e8c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatPathRequestMultiGoal::Start follows CombatPathT_85e8c0::Start of the included CombatPathT_85e8c0.h
// CombatPathRequestMultiGoal, CombatPathDestinationLocations: EXE_RTTI
// CombatPathT_85e8c0, CombatPathRef_85e8c0, CombatPathActorPtr_85e8c0, GetActorHandle, AcceptPath: from CombatPathT_85e8c0.h, labelled there
// Start, a_path, actor, path: GUESS(low)
#pragma once

#include "CombatPathT_85e8c0.h"

class CombatPathDestinationLocations;

// The request part of a path with several goals: the counting pointer to the path data.
class CombatPathRequestMultiGoal
{
public:
    // guess: hands a new reference to the path data to the actor of the given path, if the handle still names one.
    bool Start(const CombatPathT_85e8c0<CombatPathRequestMultiGoal, CombatPathDestinationLocations>& a_path);  // compared: 0x8f0f30

    CombatPathRef_85e8c0 path;  // 00
};
static_assert(sizeof(CombatPathRequestMultiGoal) == 0x8, "CombatPathRequestMultiGoal size");
