// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling game code).
// Code origin: MovementPlannerAgentWarp::BuildBackwardRequest is adapted from sibling code, named in the header, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: MovementPlannerAgentWarp::BuildBackwardRequest, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_d_f4.cpp:534 (CC0-1.0)
// 0x7a9f20 MovementPlannerAgentWarp::BuildBackwardRequest
#include "MovementPlannerAgentWarp_7a9f20.h"

namespace
{
constexpr std::uint32_t kMaxAvoidedActors = 32;
constexpr float         kAvoidanceRange = 512.0f;
}

// Starts at the last loaded step of the failed path, or at the goal of the previous request when the path has none, and leads to the
// actor. The path keeps away from the actors near its end.
bool MovementPlannerAgentWarp::BuildBackwardRequest(BSTSmartPointer<BSPathingRequest>& a_outRequest, const BSPathingRequest& a_previousRequest, BSTSmartPointer<BSPathingSolution> a_failedPath)
{
    bool result = false;
    if (actor) {
        BSPathingLocation endLocation;
        movementState->DoGetPathingLocation(endLocation);
        endLocation.ResolveToClosestNavmeshAndTriangle();

        BSPathingLocation startLocation;
        result = static_cast<bool>(a_failedPath);
        if (result) {
            result = a_failedPath->virtualPathingNodes.size() > 1 && a_failedPath->lastLoadedVirtualNodeIndex != -1;
            if (result) {
                startLocation = a_failedPath->GetLastLoadedNode()->location;
            }
        }
        if (!result) {
            startLocation = a_previousRequest.goal.location;
            result = startLocation.ResolveNavmeshAndTriangle() && startLocation.HasNavMeshData();
        }

        if (result) {
            a_outRequest = new PathingRequest;
            a_outRequest->start.location = startLocation;
            a_outRequest->goal.SetLocation(endLocation);

            IMovementAvoidanceManager::AvoidanceData actors[kMaxAvoidedActors];
            const std::uint32_t                      count =
                g_avoidanceManager324f0a8->GetNClosestActorsWithinRangeOfPoint(endLocation.location, kAvoidanceRange, actors, kMaxAvoidedActors);
            if (count > 0) {
                NiPointer<BSPathingAvoidNodeArray> nodes(new BSPathingAvoidNodeArray);
                for (std::uint32_t i = 0; i < count; ++i) {
                    const float radius = actors[i].ActorRadius;
                    nodes->Add(actors[i].Location, radius, radius, BSPathingAvoidNode::AVOID_NODE_TYPE::kUnk2);
                }
                a_outRequest->restrictions.avoidNodeArray = nodes;
            }

            a_outRequest->searchParameters.flags |= BSPathingSearchParameters::kUnk0;
            a_outRequest->actorAttributes.SetUnk4(actor->Function673b20());
            a_outRequest->actorAttributes.SetUnk5(actor->Function673b00());
            const float radius = actor->GetRadius();
            a_outRequest->actorAttributes.radius = radius;
            const float height = actor->DoGetMovementHeight();
            a_outRequest->actorAttributes.height = height;
            a_outRequest->Function11cbe20(a_previousRequest.actorAttributes.lockData);
        }
    }
    return result;
}
