// Source exposure: mixed (the image's run-time type information; CrashLogger PDB layout; the pinned image listing; through CombatPathT_8ea590.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the class names, template arguments and base offsets are from the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x88bda0 CombatPathT_88bda0<CombatPathRequestGeneric_88bda0<CombatPathingGoalPolicyRetreat, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::LoadGame
// CI hash: 0x88bda0 ?LoadGame@?$CombatPathT_88bda0@V?$CombatPathRequestGeneric_88bda0@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none
#include "CombatPathT_88bda0.h"

// Restores a retreat path from a save: the base state, the pathing request, and the two policies.
template void CombatPathT_88bda0<CombatPathRequestGeneric_88bda0<CombatPathingGoalPolicyRetreat, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::LoadGame(BGSLoadGameBuffer* a_buffer);
