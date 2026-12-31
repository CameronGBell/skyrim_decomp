// Source exposure: mixed (the pinned image listing; 2013 map names and run-time type names through the merged header skyrim/ai/combat/CombatPathingRequestGeneric_85eef0.h, labelled there; CommonLibSSE-NG declarations and CrashLogger PDB names through the merged header skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there; sibling declarations through the merged header gamebryo/nimain/NiPointer.h, labelled there).
// Code origin: adapted from the merged twin 0x85eef0 (skyrim/ai/combat/CombatPathingRequestGeneric_85eef0) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8d5d10 CombatPathingRequestGeneric<CombatPathingGoalPolicy_8d5d10, CombatPathingSearchPolicyStandard>::LoadGame
// CI hash: 0x8d5d10 ?LoadGame@?$CombatPathingRequestGeneric_85eef0@VCombatPathingGoalPolicy_8d5d10@@VCombatPathingSearchPolicyStandard_85eef0@@@@UEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: the compared body is adapted from the merged twin 0x85eef0 (skyrim/ai/combat/CombatPathingRequestGeneric_85eef0).
#include "CombatPathingGoalPolicy_8d5d10.h"

// Loads a request whose goal is only the combat object.
template void CombatPathingRequestGeneric_85eef0<CombatPathingGoalPolicy_8d5d10, CombatPathingSearchPolicyStandard_85eef0>::LoadGame(BGSLoadGameBuffer* a_buffer);
