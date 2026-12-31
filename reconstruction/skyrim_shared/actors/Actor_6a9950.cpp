// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed, by way of the merged unit skyrim/ai/AIProcess_6ed650.h; community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x6a9950 Actor::PathToReference
// CI hash: 0x6a9950 ?PathToReference@Actor@@QEAAIPEAVTESObjectREFR@@M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e50000_a_o2.cpp:9 (ProcessSurfaceOneHour_High)
// Adapted bodies: the steps of Actor::PathToReference that make, fill in and start the request, by way of AIProcess::ProcessSurfaceOneHour_High in the merged unit skyrim/ai/AIProcess_6ed650.cpp, which adapts the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0; the rest is original
// GetTimeToFullSpeed, kMinimumAcceleration, spRequest, spParameters, uiRequestID, fTime, arAcceleration: GUESS(low)
#include "Actor_6a9950.h"

#include <cmath>

namespace
{
    // A smaller acceleration counts as none.
    constexpr float kMinimumAcceleration = 0.0001f;

    // How long it takes to reach full speed at an acceleration; one second when there is none.
    inline float GetTimeToFullSpeed(const float& arAcceleration)
    {
        float fTime = 1.0f;
        if (fabsf(arAcceleration) > kMinimumAcceleration) {
            fTime = 1.0f / arAcceleration;
        }
        return fTime;
    }
}

// How long the actor takes to reach full speed; one second when it has no race.
inline float Actor::GetAccelerationTime() const
{
    float fTime = 1.0f;
    if (race) {
        fTime = GetTimeToFullSpeed(race->data.accelerate);
    }
    return fTime;
}

// How long the actor takes to stop from full speed; one second when it has no race.
inline float Actor::GetDecelerationTime() const
{
    float fTime = 1.0f;
    if (race) {
        fTime = GetTimeToFullSpeed(race->data.decelerate);
    }
    return fTime;
}

// How long the actor takes to reach its full turning speed; one second when it has no race.
inline float Actor::GetRotationAccelerationTime() const
{
    float fTime = 1.0f;
    if (race) {
        fTime = GetTimeToFullSpeed(race->data.angleAccelerate);
    }
    return fTime;
}

// Sends the actor to a reference at a part of its full speed. A speed outside of 0 to 1 starts no path.
std::uint32_t Actor::PathToReference(TESObjectREFR* apReference, float afWalkRunPercent)
{
    std::uint32_t uiRequestID = PathEventManager::kInvalidRequestID;

    BSTSmartPointer<PathingRequest> spRequest(new PathingRequest());
    // Both calls want a pointer to the base class.
    BuildRequest(BSTSmartPointer<BSPathingRequest>(spRequest.get()), apReference->Location, apReference->GetParentCell(), apReference->GetWorldSpace(), kActorGoalRadius, nullptr);

    if (afWalkRunPercent >= 0.0f && afWalkRunPercent <= 1.0f) {
        BSTSmartPointer<MovementParameters> spParameters(
            new MovementParameters(afWalkRunPercent, GetAccelerationTime(), GetDecelerationTime(), afWalkRunPercent, GetRotationAccelerationTime()));
        spRequest->defaultParameters = BSTSmartPointer<IMovementParameters>(spParameters.get());

        if (SetPathfindingGoal(BSTSmartPointer<BSPathingRequest>(spRequest.get()))) {
            uiRequestID = g_pathEventManager->RegisterRequest(spRequest.get());
        }
    }
    return uiRequestID;
}
