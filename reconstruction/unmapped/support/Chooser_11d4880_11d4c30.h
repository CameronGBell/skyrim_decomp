// Source exposure: mixed (community headers, CrashLogger PDB names, the public Fallout 4 sibling through the movement units and the pinned image listing).
// Code origin: the selection is written from the pinned image listing; the .cpp names the adapted steps of the path update.
// SPDX-License-Identifier: CC0-1.0
// Chooser_11d4880, Function11d4c30, Candidate_11d4880, kNone, kApply, kNotifyPlanner, kRepath, kDone, movementState, pathingState, request, path, messageQueue, registerInterface, sources, ClearPath, AddRestrictionsForRepath, a_kind, a_mark: from unmapped/support/FreeFunction_11d4880.h, labelled there
// BSPathingRequest, BSPathingLocation, BSPathingStart, start, location, tangent, clientData, actorAttributes, data: from skyrim_shared/pathfinding/BSPathingLocation.h, labelled there
// BSPathManager, Get4d45c0, BuildPath11f30e0, GetPathingLocation, GetMovementHeading: from skyrim/ai/movement/MovementPlannerAgentWarp_7a9a10.h, labelled there
// IMovementInterface, PlannerInterface, Slot04, QueryInterface, Obj17b7320, g_unk3351000: from unmapped/support/MovementPlannerArbiter_1226d10.h, labelled there. Obj17b5d60, g_unk3350948: from unmapped/support/Obj17b5d60.h, labelled there.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_d_f4.cpp:288
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_f_f4.cpp:99
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_4_f4_mbstarrayheap-bstarray-nipoint3copy.cpp:275
// BSPathManager, GetPathingLocation, ClearPath, AddRestrictionsForRepath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through the included movement declarations
// PathAction_11d4c30: GUESS(low) STANDIN
// Apply, a_mode, action, planner, SkipsRepathRestrictions, a_request, kBuilding, kSkipRestrictionsBit, kStartClientData, i: GUESS(low)
#pragma once

#include "FreeFunction_11d4880.h"
#include "skyrim/ai/movement/MovementPlannerAgentWarp_7a9a10.h"
#include "MovementPlannerArbiter_1226d10.h"
#include "Obj17b5d60.h"

class PathAction_11d4c30 : public IMovementInterface
{
public:
    virtual std::int32_t Apply(std::int32_t a_mode);  // 01
};

// Check the request flag that bypasses the agents' restrictions on a new path.
inline bool SkipsRepathRestrictions(const BSPathingRequest& a_request)
{
    constexpr unsigned kSkipRestrictionsBit = 9;
    return (a_request.actorAttributes.data >> kSkipRestrictionsBit) & 1;
}
