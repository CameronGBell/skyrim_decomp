// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the image's run-time type information; 2013 map names and sibling sources, through merged units; the sources the included headers name).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::GetMaxHeadTrackDistance follows the merged skyrim_shared/actors/Actor_693b20.h (from momusdigital/f4_decomp@ac7151ed, CC0-1.0), with another setting
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6b3f20 Actor::ProcessTracking
// CI hash: 0x6b3f20 ?ProcessTracking@Actor@@QEAAXM@Z
// maxDistance, controller, targetHandle, scene, scriptHandle, scriptTimer, defaultHandle, escorting, detection, faceData, target, targetActor, newTarget, event, lookAt, disabled, lifeState, baseObject, tracking, lookAhead, farthest, radius, outOfRange, strings, highestWeight, best, weight, actor: GUESS(low)
#include "Actor_6b3f20.h"

// The limit for the size of the race.
inline float Actor::GetMaxHeadTrackDistance() const
{
    if (race->data.raceSize == RACE_SIZE::kExtraLarge) {
        return g_maxHeadTrackDistanceLarge209ff48.data.f;
    }
    return g_maxHeadTrackDistanceFromPC209ff00.data.f;
}

// Only races that turn the head with animations keep a target to clear.
inline void Actor::StopHeadTracking()
{
    if (race->UsesHeadTrackAnims()) {
        currentProcess->ClearHeadTrackTarget_14067D190();
    }
}

// Finds the actor nearby that draws the eye most; leaves the target alone when there is none.
inline void Actor::Function6b4ec0(NiPointer<TESObjectREFR>& a_target)
{
    float                                                               highestWeight = -1.0f;
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> best{ ActorHandle() };

    if (g_player3230778 && Function6acdc0(g_player3230778, true)) {
        const float weight = Function6b3d80(g_player3230778);
        if (weight > highestWeight) {
            highestWeight = weight;
            best.NiPointer<Actor>::operator=(g_player3230778);
        }
    }

    for (std::uint32_t i = 0; i < g_processLists219e570->highActorHandles.QSize(); ++i) {
        const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> actor(g_processLists219e570->highActorHandles[i]);
        if (actor && Function6acdc0(actor, true)) {
            const float weight = Function6b3d80(actor);
            if (weight > highestWeight) {
                highestWeight = weight;
                best = actor;
            }
        }
    }

    if (best) {
        a_target = best.get();
    }
}

// Chooses what the actor looks at and turns the head to it.
void Actor::ProcessTracking(float a_delta)
{
    if (!IsHeadTracking()) {
        StopHeadTracking();
        return;
    }

    if (g_updatedActors3242774 <= g_updateActorsPerFrame20b6aa0.data.i) {
        float                         maxDistance = GetMaxHeadTrackDistance();
        bhkCharacterController* const controller = currentProcess ? currentProcess->GetCharacterController_14067BDF0() : nullptr;
        if (this == g_player31df300 || !controller || (controller->lodDistance >= 0.0f && !(controller->lodDistance > maxDistance))) {
            updateTargetTimer -= a_delta;
            currentProcess->SetHeadTrackTargetTimer6f4540(currentProcess->GetHeadTrackTargetTimer6f4510() - a_delta);

            ObjectRefHandle targetHandle;
            BGSScene* const scene = GetCurrentScene();
            if ((g_player3230778->flagsB12 & PlayerCharacter::kFlag04) == 0 && scene &&
                currentProcess->GetCurrentHeadTrackType() == HEAD_TRACK_TYPE::kScript) {
                const ObjectRefHandle scriptHandle = currentProcess->GetHeadtrackTarget(HEAD_TRACK_TYPE::kScript);
                if (scriptHandle != BSUntypedPointerHandle::hNull && HasFinishedVoice() && voiceTimer <= 0.0f && !Function672e00()) {
                    targetHandle = scriptHandle;
                    float scriptTimer = currentProcess->GetScriptHeadTrackTimer6fd960();
                    if (!(scriptTimer >= 0.0f)) {
                        const ObjectRefHandle defaultHandle = currentProcess->GetHeadtrackTarget(HEAD_TRACK_TYPE::kDefault);
                        if (defaultHandle != BSUntypedPointerHandle::hNull) {
                            targetHandle = defaultHandle;
                        }
                        if (!(scriptTimer >= g_revertToScriptTracking20a1010.data.f)) {
                            currentProcess->SetScriptHeadTrackTimer6fd980(g_stayOnScriptHeadtrack20a1028.data.f);
                            scriptTimer = g_stayOnScriptHeadtrack20a1028.data.f;
                        }
                    }
                    currentProcess->SetScriptHeadTrackTimer6fd980(scriptTimer - g_frameTime3275608);
                } else {
                    targetHandle = currentProcess->GetHeadtrackTarget();
                }
            }
            if (targetHandle == BSUntypedPointerHandle::hNull) {
                targetHandle = currentProcess->GetHeadtrackTarget();
            }

            const bool escorting = currentProcess->GetPackageThatIsRunning() &&
                                   currentProcess->GetPackageThatIsRunning()->packData.packType == PACKAGE_PROCEDURE_TYPE::kEscort;
            if (targetHandle == g_playerHandle3230774) {
                const DetectionState* const detection = RequestDetectionState(g_player3230778, DETECTION_PRIORITY::kNormal);
                if (detection && detection->level <= 0 && !currentProcess->IsTalkingToPlayer() && !escorting && !currentProcess->IsGreetingPlayer()) {
                    currentProcess->Function6fe770();
                    targetHandle = currentProcess->GetHeadtrackTarget();
                }
            }

            if (!GetNiNode_1402917B0()) {
                return;
            }
            if (!WasInFrustrum()) {
                boolBits |= kWasInFrustrum;
            }
            if (GetParts27C() != kAllParts27C) {
                boolBits &= ~kWasInFrustrum;
            }

            const BSFaceGenAnimationData* const faceData = GetFaceGenAnimationData();
            maxDistance = GetMaxHeadTrackDistance();
            if (!faceData || !(g_player3230778->GetDistanceBetweenSquared(this, false, false) > maxDistance * maxDistance)) {
                BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> target(targetHandle);
                Actor* const targetActor = target ? target->AsActor() : nullptr;
                if (targetActor && !targetActor->Get3D2()) {
                    currentProcess->RemoveHeadTrackTarget(targetActor);
                    target.NiPointer<TESObjectREFR>::operator=(nullptr);
                }

                newTargetTimer124 -= a_delta;
                if (updateTargetTimer <= 0.0f) {
                    ++g_updatedActors3242774;
                    updateTargetTimer = Function1d6e40(g_updateDelaySecondsMin20b6ab8.data.f, g_updateDelaySecondsMax20b6ad0.data.f);
                    if (currentProcess->Function6fefa0()) {
                        if (newTargetTimer124 < 0.0f) {
                            newTargetTimer124 = 0.0f;
                        }
                        NiPointer<TESObjectREFR> newTarget;
                        Function6b4ec0(newTarget);
                        if (this != g_player31df300 && !GetCurrentScene() && newTarget != target && GetActorMover()->Function791c00() && !Function674970(1)) {
                            if (newTarget && newTarget != g_player31df300 && newTarget->AsActor() && !newTarget->GetCurrentScene()) {
                                BGSActorHelloEvent event(GetCurrentLocation(), this, newTarget);
                                BGSStoryEventManager::GetSingleton()->AddEvent(event);
                            }
                        }
                        if (newTarget) {
                            target.NiPointer<TESObjectREFR>::operator=(newTarget);
                            currentProcess->SetDefaultHeadTrackTarget6fe690(newTarget);
                            currentProcess->SetHeadTrackTargetTimer6f4540(g_holdDefaultHeadTrackTimer209eb38.data.f);
                        }
                        newTargetTimer124 = Function1d6e40(g_updateDelayNewTargetMin20b6ae8.data.f, g_updateDelayNewTargetMax20b6b00.data.f);
                    }
                }

                NiPoint3               lookAt = target ? target->data.location : NiPoint3::ZERO;
                bool                   disabled = false;
                const ACTOR_LIFE_STATE lifeState = GetLifeState();
                if (lifeState != ACTOR_LIFE_STATE::kAlive && lifeState != ACTOR_LIFE_STATE::kRestrained && lifeState != ACTOR_LIFE_STATE::kEssentialDown) {
                    disabled = true;
                }
                if (g_disableHeadTracking20b6a88.data.b) {
                    disabled = true;
                }
                const TESForm* const baseObject = target ? target->data.objectReference : nullptr;
                bool                 tracking = false;
                if (!disabled && target && target != this && !(baseObject && baseObject->formType == kDoorFormType)) {
                    if (targetActor) {
                        lookAt = targetActor->GetLookingAtLocation();
                    }
                    tracking = race->UsesHeadTrackAnims();
                }
                if (!tracking) {
                    const float lookAhead = g_pathLookAtPointTime20b6b48.data.f;
                    const float farthest = g_maxPathLookAtPointDist20b6b30.data.f;
                    const float radius = Function0B();
                    tracking = ComputePathLookAtPoint(g_minPathLookAtPointDist20b6b18.data.f + radius, farthest, lookAhead, lookAt);
                }

                if (tracking) {
                    if (ShouldRotateToTrack()) {
                        bool outOfRange = false;
                        if (race->UsesHeadTrackAnims()) {
                            if (currentProcess->IsHeadTracking723560()) {
                                FixedStrings* const strings = FixedStrings::GetSingleton();
                                GetGraphVariableBool(strings->lookAtOutOfRange, outOfRange);
                            }
                            if (outOfRange) {
                                RequestRotate(lookAt, -1.0f);
                            }
                        }
                    }
                    if (race->UsesHeadTrackAnims()) {
                        currentProcess->SetHeadTrackTarget_14067D120(this, lookAt);
                    }
                } else {
                    StopHeadTracking();
                }
            } else {
                StopHeadTracking();
            }
        } else {
            StopHeadTracking();
        }
    } else {
        StopHeadTracking();
    }
}
