// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the merged headers CombatPathRequestGeneric_8875c0.h and CombatPathRequestGeneric_887820.h, labelled there).
// Code origin: adapted from the merged unit of 0x8875c0 (skyrim/ai/combat/CombatPathRequestGeneric_8875c0): the function is the same template; the policy and the destination are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicyReturnToCombatArea, CombatPathDestinationLocation: EXE_RTTI STANDIN; the names are in the type name of the path that the function makes. Declared again: the merged CombatPathingGoalPolicyReturnToCombatArea.h and the merged headers with the destination bring other declarations of the path classes than CombatPathRequestGeneric_887820.h
// location, area, goalPosition: GUESS(low); the names of the merged CombatPathingGoalPolicyReturnToCombatArea.h
// Location, fRadius: GUESS(low); the names of the merged CombatPathRequestGeneric_8875c0.h; that the last value is a radius is not known for this destination
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/combat/CombatPathRequestGeneric_887820.h"
#include "skyrim/ai/combat/CombatPathRequestGeneric_8875c0.h"

// Goes back to the area the fight is to stay in.
class CombatPathingGoalPolicyReturnToCombatArea
{
public:
    BSFastNavmeshTriLocation_8875c0 location;      // 00
    TargetLocationsPointer_8875c0   area;          // 20
    NiPoint3                        goalPosition;  // 28
};
static_assert(offsetof(CombatPathingGoalPolicyReturnToCombatArea, goalPosition) == 0x28, "CombatPathingGoalPolicyReturnToCombatArea::goalPosition offset");
static_assert(sizeof(CombatPathingGoalPolicyReturnToCombatArea) == 0x38, "CombatPathingGoalPolicyReturnToCombatArea size");

// Leads to a place.
class CombatPathDestinationLocation : public CombatPathDestination
{
public:
    BGSWorldLocation_8875c0 Location;  // 00
    float                   fRadius;   // 18
};
static_assert(offsetof(CombatPathDestinationLocation, fRadius) == 0x18, "CombatPathDestinationLocation::fRadius offset");
static_assert(sizeof(CombatPathDestinationLocation) == 0x20, "CombatPathDestinationLocation size");

// The instance for the way back to the combat area; compared: 0x8c1320
// noinline: this unit makes the instance, which the pinned image has as a function of its own at 0x8c1320
extern template CombatPath* CreateGenericPath(Actor*, const CombatPathingGoalPolicyReturnToCombatArea&, const CombatPathingSearchPolicyStandard&, const CombatPathDestinationLocation&, std::uint32_t);
