// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the merged headers CombatPathRequestGeneric_8875c0.h and CombatPathRequestGeneric_887820.h, labelled there).
// Code origin: adapted from the merged unit of 0x8875c0 (skyrim/ai/combat/CombatPathRequestGeneric_8875c0): the function is the same template; the policy and the destination are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8c1320 CreateGenericPath<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard, CombatPathDestinationLocation>
// CI hash: 0x8c1320 ??$CreateGenericPath@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@VCombatPathDestinationLocation@@@@YAPEAVCombatPath@@PEAVActor@@AEBVCombatPathingGoalPolicyReturnToCombatArea@@AEBVCombatPathingSearchPolicyStandard@@AEBVCombatPathDestinationLocation@@I@Z
// Adapted bodies: CreateGenericPath from the merged skyrim/ai/combat/CombatPathRequestGeneric_8875c0.h (0x8875c0)
#include "CombatPathRequestGeneric_8c1320.h"

// Makes a path back to the combat area.
template CombatPath* CreateGenericPath(Actor*, const CombatPathingGoalPolicyReturnToCombatArea&, const CombatPathingSearchPolicyStandard&, const CombatPathDestinationLocation&, std::uint32_t);
