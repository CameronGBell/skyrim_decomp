// Source exposure: mixed (the listing of the pinned image and its run-time type information; this project's skyrim/ai/combat headers AutoRegisterCombatPathingRequestGeneric.h, AutoRegisterCombatPathingRequestGeneric_860230.h, AutoRegisterCombatPathingRequestGeneric_17a23a0.h, AutoRegisterCombatPathingRequestGeneric_17a2760.h and AutoRegisterCombatPathingRequestGeneric_17a2850.h, labelled there).
// Code origin: original; the static objects have the type of the last class tables their initialisers store, as the run-time type information names it
// SPDX-License-Identifier: CC0-1.0
// g_CombatPathingGoalPolicyFleeRegistration, g_CombatPathingGoalPolicyReturnToCombatAreaRegistration, g_CombatPathingGoalPolicySearchRegistration: GUESS(low); the names the merged units of their cleanups use
// AutoRegisterCombatPathingRequestGeneric, CombatPathRequestGeneric: from AutoRegisterCombatPathingRequestGeneric.h, labelled there
// CombatPathingRequestGeneric, CombatPathT, GetRegisteredType: from AutoRegisterCombatPathingRequestGeneric_860230.h, labelled there
// CombatPathingGoalPolicyFlee, CombatPathingGoalPolicyReturnToCombatArea, CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard, CombatPathDestinationNone, CombatPathDestinationLocation: from AutoRegisterCombatPathingRequestGeneric_17a23a0.h, AutoRegisterCombatPathingRequestGeneric_17a2760.h and AutoRegisterCombatPathingRequestGeneric_17a2850.h, labelled there
#pragma once

#include <cstdint>

#include "AutoRegisterCombatPathingRequestGeneric.h"
#include "AutoRegisterCombatPathingRequestGeneric_17a23a0.h"
#include "AutoRegisterCombatPathingRequestGeneric_17a2760.h"
#include "AutoRegisterCombatPathingRequestGeneric_17a2850.h"
#include "AutoRegisterCombatPathingRequestGeneric_860230.h"

// The numbers that the three requests and their combat paths are registered under. Each is a function of its own and
// only declared here. The merged units of the callees hold them under placeholder names, and the one at 0x8c1f10 as a
// virtual member of the path; a registration has no path to ask.
template <>
std::uint32_t GetRegisteredType<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>>();  // callee at 0x8a7c10

template <>
std::uint32_t GetRegisteredType<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>>();  // callee at 0x8a7a60

template <>
std::uint32_t GetRegisteredType<CombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>>();  // callee at 0x8c2100

template <>
std::uint32_t GetRegisteredType<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>>();  // callee at 0x8c1f10

template <>
std::uint32_t GetRegisteredType<CombatPathingRequestGeneric<CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard>>();  // callee at 0x8cf910

template <>
std::uint32_t GetRegisteredType<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>>();  // callee at 0x8cf710
