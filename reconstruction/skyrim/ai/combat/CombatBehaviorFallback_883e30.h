// Source exposure: mixed (the pinned image listing; the image's run-time type information; through CombatPath.h and Setting.h, community declarations, CrashLogger PDB names and layouts, sibling decompilation code and GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing, on the shared combat headers of this folder; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Adapted bodies: none
// CombatBehaviorFallback: EXE_RTTI STANDIN; the merged CombatBehaviorSavedData.h has the class too, with its saving and loading only
// CombatBehaviorFallback::Update: from the merged CombatBehaviorSavedData.h, labelled there
// path, checkPathTimer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged CombatBehaviorFallbackToRanged_884330.h
// fCombatFallbackMaxAngle, fCombatFallbackDistanceMax, fCombatFallbackWaitTimeMin: OBSERVED; the settings' own names in the image
// waitTimer, GetFallbackWaitTime, CurrentMaxRange, a_actor: GUESS(low); the first two after the settings that the waits are read from
#pragma once

#include "CombatPath.h"
#include "Setting.h"

extern Setting fCombatFallbackDistanceMax;  // data at 0x20a1d30
extern Setting fCombatFallbackMaxAngle;     // data at 0x20a1d60, in degrees
extern Setting fCombatFallbackWaitTimeMin;  // data at 0x20a1d78

// Seconds to wait after a step back; the combat style sets where between the two wait settings it lies.
// callee at 0x8f1e90; the merged skyrim_shared/actors/Character_8f1e90.h has it as a member of a stand-in for the actor
float GetFallbackWaitTime(Actor* a_actor);

// How far the attacker's equipment reaches.
inline float CurrentMaxRange() { return CurrentInventory()->maxRange; }

// Steps back from a close target, then waits before the next step.
class CombatBehaviorFallback : public CombatBehavior
{
public:
    void Update();  // compared: 0x883e30

    NiPointer<CombatPath> path;            // 00
    AITimer               checkPathTimer;  // 08
    AITimer               waitTimer;       // 10
};
