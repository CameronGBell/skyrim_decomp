// Source exposure: mixed (the pinned image listing; the image's run-time type information; through CombatPath.h and Setting.h, community declarations, CrashLogger PDB names and layouts, sibling decompilation code and GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing, on the shared combat headers of this folder; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Adapted bodies: none
// CombatBehaviorFallbackToRanged: EXE_RTTI STANDIN; the merged CombatBehaviorSavedData.h has the class too, with its saving and loading only
// CombatBehaviorFallbackToRanged::Enter, CombatBehaviorFallbackToRanged::Update: from the merged CombatBehaviorSavedData.h, labelled there
// CombatBehaviorFallbackToRanged::path, CombatBehaviorFallbackToRanged::checkPathTimer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged CombatBehaviorBackoff_885810.h
// fCombatFallbackMaxAngle: OBSERVED; the setting's own name in the image
// g_float17e2820: GUESS(low); as in the merged bsscript/Actor_a02ca0.h
#pragma once

#include "CombatPath.h"
#include "Setting.h"

// noinline: out of line in the image, callee at 0x887e20
extern template NiPointer<CombatPath>& NiPointer<CombatPath>::operator=(CombatPath*);

extern Setting     fCombatFallbackMaxAngle;  // data at 0x20a1d60, in degrees
extern const float g_float17e2820;           // data at 0x17e2820, minus one: no radius

// Backs away from a target that comes no closer, up to the distance at which ranged weapons are used.
class CombatBehaviorFallbackToRanged : public CombatBehavior
{
public:
    void Enter();   // compared: 0x884330
    void Update();  // compared: 0x884660

    NiPointer<CombatPath> path;            // 00
    AITimer               checkPathTimer;  // 08
};
