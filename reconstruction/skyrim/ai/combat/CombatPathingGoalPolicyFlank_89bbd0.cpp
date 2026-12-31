// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the accepted header CombatPathRequestGeneric_8875c0.h and, through it, CombatPathRequestGeneric_887820.h and CombatPathT_8eda70.h, labelled there).
// Code origin: an instance of the function in the accepted CombatPathRequestGeneric_8875c0.h; the policies are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x89bbd0 CreateGenericPath<CombatPathingGoalPolicyFlank_89bbd0, CombatPathingSearchPolicyFlank_89bbd0, CombatPathDestinationRef_8875c0>
// CI hash: 0x89bbd0 ??$CreateGenericPath@VCombatPathingGoalPolicyFlank_89bbd0@@VCombatPathingSearchPolicyFlank_89bbd0@@VCombatPathDestinationRef_8875c0@@@@YAPEAVCombatPath@@PEAVActor@@AEBVCombatPathingGoalPolicyFlank_89bbd0@@AEBVCombatPathingSearchPolicyFlank_89bbd0@@AEBVCombatPathDestinationRef_8875c0@@I@Z
// Adapted bodies: CreateGenericPath, from the accepted skyrim/ai/combat/CombatPathRequestGeneric_8875c0.h
#include "CombatPathingGoalPolicyFlank_89bbd0.h"

// Makes a path round one side of the target to a place near it.
template CombatPath* CreateGenericPath(Actor*, const CombatPathingGoalPolicyFlank_89bbd0&, const CombatPathingSearchPolicyFlank_89bbd0&, const CombatPathDestinationRef_8875c0&, std::uint32_t);
