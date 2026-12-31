// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; merged units of this project; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations; the body in the .cpp is adapted from the cited sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatBehaviorLand: EXE_RTTI
// Update, spPath, spDisableActionController, fDistance, CombatDisableActionController: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPath, CombatPath::Update, CombatPath::IsRunning, CombatPath::HasFailed, CurrentController, FailCurrentBehavior, CombatActorLock: from skyrim/ai/combat/CombatPath.h and CombatController.h, labelled there
#pragma once

#include "CombatPath.h"

class CombatDisableActionController;

// Brings a flying actor down, along a path when it has one. Partial view: the merged CombatBehaviorSavedData.h has the other
// functions of the class and its base, which only counts the objects.
class CombatBehaviorLand
{
public:
    // The fly states of an actor that is not in the air. The merged FLY_STATE that the actor's accessor returns lacks them.
    static constexpr FLY_STATE kNone = static_cast<FLY_STATE>(0);
    static constexpr FLY_STATE kPerching = static_cast<FLY_STATE>(5);

    void Update();  // compared: 0x8ab630

    NiPointer<CombatPath>                    spPath;                     // 00
    NiPointer<CombatDisableActionController> spDisableActionController;  // 08
    float                                    fDistance;                  // 10
};
static_assert(sizeof(CombatBehaviorLand) == 0x18, "CombatBehaviorLand size");
