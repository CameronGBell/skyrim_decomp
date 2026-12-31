// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the accepted headers CombatPathT_8eda70.h and gamebryo/nimain/NiTransform_73c5c0.h, labelled there).
// Code origin: adapted from the accepted unit of 0x8c1190 (unmapped/support/FreeFunction_8c1190.cpp); the policies follow CombatPathingGoalPolicyRetreat_8ec590.h and CombatPathT_8e8d90.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x887820 CreateGenericPath<CombatPathingGoalPolicyRetreat, CombatPathingSearchPolicyStandard>
// CI hash: 0x887820 ??$CreateGenericPath@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@YAPEAVCombatPath@@PEAVActor@@AEBVCombatPathingGoalPolicyRetreat@@AEBVCombatPathingSearchPolicyStandard@@AEBVCombatPathDestinationNone@@I@Z
// 0x8a5d30 CreateGenericPath<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>
// CI hash: 0x8a5d30 ??$CreateGenericPath@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@YAPEAVCombatPath@@PEAVActor@@AEBVCombatPathingGoalPolicyFlee@@AEBVCombatPathingSearchPolicyStandard@@AEBVCombatPathDestinationNone@@I@Z
// Adapted bodies: CreateGenericPath from the accepted unmapped/support/FreeFunction_8c1190.cpp (0x8c1190).
#include "CombatPathRequestGeneric_887820.h"

// Makes a path that retreats.
template CombatPath* CreateGenericPath(Actor*, const CombatPathingGoalPolicyRetreat&, const CombatPathingSearchPolicyStandard&, const CombatPathDestinationNone&, std::uint32_t);

// Makes a path that flees.
template CombatPath* CreateGenericPath(Actor*, const CombatPathingGoalPolicyFlee&, const CombatPathingSearchPolicyStandard&, const CombatPathDestinationNone&, std::uint32_t);
