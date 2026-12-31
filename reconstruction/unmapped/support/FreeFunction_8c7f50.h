// Source exposure: mixed (the pinned image listing; through included skyrim/ai/combat/CombatPath.h and Setting.h, CommonLibSSE-NG declarations, CrashLogger PDB names, the image's run-time type information, sibling decompilation names, and GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; uses merged skyrim/ai/combat/CombatPath.h and Setting.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatBehaviorSearchCenter_8c7f50, CombatBehaviorSearchCenter_8c7f50::Enter, CombatBehaviorSearchCenter_8c7f50::path, g_searchCenterRadius_8c7f50, CheckLocation_8c7f50, a_controller, a_location, a_radius: GUESS(low) STANDIN
// CombatActorLock, CurrentController, CombatController, CombatGroup, BGSWorldLocation, BSPathingLocation, g_pathing31df208, CombatPath, CombatPathUtilities, FailCurrentBehavior, NiPointer, Setting: from included CombatPath.h and Setting.h, labelled there
#pragma once

#include "../../skyrim/ai/combat/CombatPath.h"
#include "../../skyrim/ai/combat/Setting.h"

// noinline: 0x887e20 is an out-of-line instantiation of NiPointer<CombatPath>::operator= called by 0x8c7f50
extern template NiPointer<CombatPath>& NiPointer<CombatPath>::operator=(CombatPath*);

extern Setting g_searchCenterRadius_8c7f50;  // data at 0x20a3c08

bool CheckLocation_8c7f50(CombatController* a_controller, const BGSWorldLocation& a_location, float a_radius);  // callee at 0x563180

class CombatBehaviorSearchCenter_8c7f50
{
public:
    void Enter();  // compared: 0x8c7f50

    NiPointer<CombatPath> path;  // 00
};
static_assert(sizeof(CombatBehaviorSearchCenter_8c7f50) == 0x08, "CombatBehaviorSearchCenter_8c7f50 size");
