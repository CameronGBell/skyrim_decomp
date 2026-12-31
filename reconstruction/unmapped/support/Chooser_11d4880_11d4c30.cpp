// Source exposure: mixed (community headers, CrashLogger PDB names, the public Fallout 4 sibling through the movement units and the pinned image listing).
// Code origin: the selection is written from the pinned image listing; the path update is adapted as named below.
// SPDX-License-Identifier: CC0-1.0
// 0x11d4c30 Chooser_11d4880::Function11d4c30
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: for kRepath, the release of the path and the build with its two outcomes follow the file below (CC0-1.0); the location, the heading and the loop over the restrictions follow the merged MovementPathManagerArbiter::RestartPath in skyrim/ai/movement/MovementPathManagerArbiter_11d3c00.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_f_f4.cpp:416
// Chooser_11d4880::Function11d4c30: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the release and the build of the path are adapted from the sibling
#include "Chooser_11d4880_11d4c30.h"

// Acts on the selected path proposal and tells the caller when to mark completed proposals.
void Chooser_11d4880::Function11d4c30(std::int32_t a_kind, bool& a_mark)
{
    constexpr std::int32_t kBuilding = 1;
    constexpr std::uint8_t kStartClientData = 1;

    // Clear the caller's flag before invoking any handlers. Only a completed path can set it.
    a_mark = false;
    switch (a_kind) {
    case Candidate_11d4880::kNone:
        return;
    case Candidate_11d4880::kApply:
        if (auto* action = static_cast<PathAction_11d4c30*>(registerInterface->QueryInterface(Obj17b5d60::g_unk3350948))) {
            action->Apply(1);
        }
        break;
    case Candidate_11d4880::kNotifyPlanner:
        if (auto* planner = static_cast<PlannerInterface*>(registerInterface->QueryInterface(Obj17b7320::g_unk3351000))) {
            planner->Slot04();
        }
        break;
    case Candidate_11d4880::kRepath: {
        auto* action = static_cast<PathAction_11d4c30*>(registerInterface->QueryInterface(Obj17b5d60::g_unk3350948));
        if (action && action->Apply(1) == 1) {
            break;
        }
        if (pathingState != kBuilding) {
            path = nullptr;
            BSPathingLocation location;
            movementState->GetPathingLocation(location);
            // guess: this kind is only chosen while there is a request; it is not tested here.
            request->start.location = location;
            BSPathingStart& start = request->start;
            start.tangent = movementState->GetMovementHeading();
            start.location.clientData = kStartClientData;
            if (!SkipsRepathRestrictions(*request.get())) {
                for (std::uint32_t i = 0; i < sources.size(); ++i) {
                    sources[i]->AddRestrictionsForRepath(request);
                }
            }
            if (BSPathManager::Get4d45c0().BuildPath11f30e0(request, messageQueue, true)) {
                pathingState = kBuilding;
            } else {
                ClearPath(true);
            }
        }
        break;
    }
    case Candidate_11d4880::kDone: {
        auto* action = static_cast<PathAction_11d4c30*>(registerInterface->QueryInterface(Obj17b5d60::g_unk3350948));
        if (action && action->Apply(0) == 2) {
            ClearPath(true);
            a_mark = true;
        }
        break;
    }
    }
}
