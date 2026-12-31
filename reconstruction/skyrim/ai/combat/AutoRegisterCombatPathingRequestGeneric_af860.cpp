// Source exposure: mixed (the listing of the pinned image and its run-time type information; this project's skyrim/ai/combat headers AutoRegisterCombatPathingRequestGeneric.h, AutoRegisterCombatPathingRequestGeneric_860230.h, AutoRegisterCombatPathingRequestGeneric_17a23a0.h, AutoRegisterCombatPathingRequestGeneric_17a2760.h and AutoRegisterCombatPathingRequestGeneric_17a2850.h, labelled there).
// Code origin: original; the static objects have the type of the last class tables their initialisers store, as the run-time type information names it
// SPDX-License-Identifier: CC0-1.0
// Labels: in the unit's header.
// 0xaf860 g_CombatPathingGoalPolicyFleeRegistration (initialiser)
// CI hash: 0xaf860 ??__Eg_CombatPathingGoalPolicyFleeRegistration@@YAXXZ
// 0xafd90 g_CombatPathingGoalPolicyReturnToCombatAreaRegistration (initialiser)
// CI hash: 0xafd90 ??__Eg_CombatPathingGoalPolicyReturnToCombatAreaRegistration@@YAXXZ
// 0xafff0 g_CombatPathingGoalPolicySearchRegistration (initialiser)
// CI hash: 0xafff0 ??__Eg_CombatPathingGoalPolicySearchRegistration@@YAXXZ
// Adapted bodies: none.
#include "AutoRegisterCombatPathingRequestGeneric_af860.h"

// Registers what a combat path needs to flee from a fight.
static AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard, CombatPathDestinationNone> g_CombatPathingGoalPolicyFleeRegistration;

// Registers what a combat path needs to return to the combat area.
static AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard, CombatPathDestinationLocation> g_CombatPathingGoalPolicyReturnToCombatAreaRegistration;

// Registers what a combat path needs to search for a target.
static AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicySearch, CombatPathingSearchPolicyStandard, CombatPathDestinationNone> g_CombatPathingGoalPolicySearchRegistration;
