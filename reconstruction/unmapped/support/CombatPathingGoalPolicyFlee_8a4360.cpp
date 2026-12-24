// Source exposure: mixed (the image's run-time type information; the pinned image listing; through CombatPathT_88bda0.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original; this instance shares the path template of CombatPathT_88bda0.h, and the class names are from the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8a4360 CombatPathT_88bda0<CombatPathRequestGeneric_88bda0<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::LoadGame
// CI hash: 0x8a4360 ?LoadGame@?$CombatPathT_88bda0@V?$CombatPathRequestGeneric_88bda0@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none
#include "CombatPathingGoalPolicyFlee_8a4360.h"

// Restores a flee path from a save: the base state, the pathing request, and the two policies.
template void CombatPathT_88bda0<CombatPathRequestGeneric_88bda0<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::LoadGame(BGSLoadGameBuffer* a_buffer);
