// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names, community declarations, sibling names and merged units of this project through the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header and below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through BSPathingLocation.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// kMinFollowDistance, kFallingBackFactorSqr: GUESS(low)
// pathsReady, shouldWait, targetRef, package, delta, escortLocation, followerLocation, escortMessage, followerMessage, escortPath, followerPath, escortLength, followerLength: GUESS(low)
// waitDistance, followDistance, distanceSqr, waitDistanceSqr, lockData: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x700290 ActorProcess::ShouldEscortWait700290
// CI hash: 0x700290 ?ShouldEscortWait700290@ActorProcess@@QEAA_NPEAVActor@@0AEBVBSPathingLocation@@MPEA_N2PEAM3@Z
// Adapted bodies: none
#include "ActorProcess_700290.h"

// The least distance the package can ask for.
static constexpr std::int32_t kMinFollowDistance = 200;
// The follower counts as falling back beyond two thirds of the wait distance; this is the square of it.
static constexpr float kFallingBackFactorSqr = 0.44444f;

// Compares the ways that the escort and the follower still have to go. The two paths are asked for in one update and
// compared in a later one; until both are there, the escort goes on doing what it does.
bool ActorProcess::ShouldEscortWait700290(Actor* a_escort, Actor* a_follower, const BSPathingLocation& a_goal, float a_waitDistance, bool* a_fallingBack,
    bool* a_pathsReady, float* a_escortPathLength, float* a_followerPathLength)
{
    bool pathsReady = false;
    bool shouldWait = false;

    if (high) {
        BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> targetRef(target);
        TESPackage* const package = GetPackageThatIsRunning();
        const NiPoint3 delta = a_escort->location - a_follower->location;
        BSPathingLocation escortLocation = g_pathing31df208->MakePathingLocation(a_escort);
        BSPathingLocation followerLocation = g_pathing31df208->MakePathingLocation(a_follower);

        if (high->escortPathRequest && high->followerPathRequest) {
            BSActorPathingMessage escortMessage;
            BSActorPathingMessage followerMessage;
            if (high->escortPathMessages->TryPop(escortMessage)) {
                if (high->followerPathMessages->TryPop(followerMessage)) {
                    pathsReady = true;
                    high->escortPathRequest = nullptr;
                    high->followerPathRequest = nullptr;
                    high->escortPathMessages = nullptr;
                    high->followerPathMessages = nullptr;

                    BSTSmartPointer<BSPathingSolution> escortPath(escortMessage.path);
                    BSTSmartPointer<BSPathingSolution> followerPath(followerMessage.path);
                    if (escortPath && followerPath) {
                        if (escortPath->incompletePath) {
                            pathsReady = false;
                        } else if (followerPath->incompletePath) {
                            shouldWait = true;
                        } else {
                            const float escortLength = ComputeTotalPathLength11d8330(*escortMessage.path.get());
                            const float followerLength = ComputeTotalPathLength11d8330(*followerMessage.path.get());
                            if (a_followerPathLength) {
                                *a_followerPathLength = followerLength;
                            }
                            if (a_escortPathLength) {
                                *a_escortPathLength = escortLength;
                            }
                            if (escortLength < followerLength) {
                                float waitDistance;
                                if (a_waitDistance != 0.0f) {
                                    waitDistance = a_waitDistance;
                                } else {
                                    std::int32_t followDistance = package->GetEscortFollowDistance();
                                    if (followDistance <= kMinFollowDistance) {
                                        followDistance = kMinFollowDistance;
                                    }
                                    if (targetRef.get() == g_player3230778) {
                                        waitDistance = static_cast<float>(followDistance);
                                    } else if (a_escort->parentCell->IsInteriorCell()) {
                                        waitDistance = g_escortWaitInteriorDistanceSetting.GetFloat();
                                    } else {
                                        waitDistance = static_cast<float>(followDistance) * g_escortWaitExteriorFactorSetting.GetFloat();
                                    }
                                }
                                if (a_escort->IsPathing()) {
                                    waitDistance += g_escortWaitHysteresisSetting.GetFloat();
                                }

                                float distanceSqr = delta.x * delta.x;
                                distanceSqr += delta.y * delta.y;
                                distanceSqr += delta.z * delta.z;
                                const float waitDistanceSqr = waitDistance * waitDistance;
                                if (a_fallingBack) {
                                    *a_fallingBack = distanceSqr > waitDistanceSqr * kFallingBackFactorSqr;
                                }
                                if (distanceSqr > waitDistanceSqr) {
                                    if (a_fallingBack) {
                                        *a_fallingBack = false;
                                    }
                                    shouldWait = true;
                                }
                            }
                        }
                    }
                } else {
                    high->escortPathMessages->Push(escortMessage);
                }
            }
        } else {
            BSTSmartPointer<PathingLockData> lockData(new PathingLockData(a_escort->GetHandle(), true));

            high->escortPathRequest = new PathingRequest_700290;
            high->escortPathRequest->start.location = g_pathing31df208->MakePathingLocation(a_escort);
            high->escortPathRequest->goal.SetLocation(a_goal);
            high->escortPathRequest->actorAttributes.radius = a_escort->GetBoundRadius();
            SetLockData11cbe20(*high->escortPathRequest.get(), BSTSmartPointer<BSPathingLockData>(lockData.get()));
            high->escortPathMessages = new BSActorPathingMessageQueue;
            BSPathManager::QInstance()->BuildPath(high->escortPathRequest, high->escortPathMessages, true);

            high->followerPathRequest = new PathingRequest_700290;
            high->followerPathRequest->start.location = g_pathing31df208->MakePathingLocation(a_follower);
            high->followerPathRequest->goal.SetLocation(a_goal);
            high->followerPathRequest->actorAttributes.radius = a_follower->GetBoundRadius();
            SetLockData11cbe20(*high->followerPathRequest.get(), BSTSmartPointer<BSPathingLockData>(lockData.get()));
            high->followerPathMessages = new BSActorPathingMessageQueue;
            BSPathManager::QInstance()->BuildPath(high->followerPathRequest, high->followerPathMessages, true);
        }

        if (!pathsReady) {
            shouldWait = !a_escort->IsPathing();
        }
    }

    if (a_pathsReady) {
        *a_pathsReady = pathsReady;
    }
    return shouldWait;
}
