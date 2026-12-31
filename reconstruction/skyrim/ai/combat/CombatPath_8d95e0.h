// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations only; CombatPath and Setting are the classes of the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_fCombatSpeedValueWalk, g_fCombatSpeedValueFastWalk, g_fCombatSpeedValueJog, g_fCombatSpeedValueRun: GUESS(low); named after the setting each object holds
// SetPathSpeed8d96b0, a_path, a_speedValue: GUESS(low)
#pragma once

#include "CombatPath_8ecc80.h"
#include "bsmain/Setting_116fda0.h"

// The pace that belongs to each speed of a combat path.
extern Setting g_fCombatSpeedValueWalk;      // rva: 0x20b9ef8
extern Setting g_fCombatSpeedValueFastWalk;  // rva: 0x20b9f10
extern Setting g_fCombatSpeedValueJog;       // rva: 0x20b9f28
extern Setting g_fCombatSpeedValueRun;       // rva: 0x20b9f40

// Hands a pace on to the path's speed controller. guess: a method of CombatPath, whose shared declaration does not name it.
void SetPathSpeed8d96b0(CombatPath* a_path, float a_speedValue);  // callee at 0x8d96b0
