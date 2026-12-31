// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: AIProcess::ProcessDialogueActivate_High and the inline helpers of the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7146e0 AIProcess::ProcessDialogueActivate_High
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e50000_a_f5_mbstarrayheap-bstarray-bsuntypedpointerhandle-nipoint3copy-nipoint3ops.cpp:1068
// Adapted bodies: AIProcess::ProcessDialogueActivate_High, TESForm::IsActor, BSPathingLocation::SetClientByteMasked and BSPathingGoal::SetRadiusType, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// pPackage, sptarget, pCurrentPackage, pDialoguePackage, sptargettalker, spstartedconversation, fDialogueDistance, fTalkerZ, bTooFar, delta, spRequest, targetLoc: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pTalker, kHeightReach, kMaxGoalDistanceSq, kDefaultAngleTolerance: GUESS(low)
#include "AIProcess_7146e0.h"

#include <cmath>

namespace
{
    // Partners that stand further apart in height than this may talk over that much more distance.
    constexpr float kHeightReach = 20.0f;
    // A path that ends further from the partner than 100 units is not good enough.
    constexpr float kMaxGoalDistanceSq = 10000.0f;
    // Asks for the usual tolerance of a turn.
    constexpr float kDefaultAngleTolerance = -1.0f;
}

// Brings the speakers of a dialogue together: walk to the partner, turn, then let the talk go on.
bool AIProcess::ProcessDialogueActivate_High(Actor* apActor)
{
    TESPackage* pPackage = GetPackageThatIsRunning();
    BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> sptarget(hTarget);
    if (!sptarget) {
        SetTargetForPackage(apActor);
        HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(hTarget, sptarget);
    }
    if (sptarget) {
        if (sptarget->IsDead(false)) {
            if (TESPackage* pCurrentPackage = apActor->GetPackageSetAsPcurrent()) {
                apActor->EndDialogue();
                pCurrentPackage->SetNeverRun(sptarget.get(), true);
                return false;
            }
        }
        if (pPackage->GetPackType() != PTYPE_IN_GAME_DIALOGUE) {
            Actor* pTalker = sptarget->IsActor();
            apActor->InitiateDialogue(pTalker, nullptr, nullptr);
        } else {
            DialoguePackage* pDialoguePackage = static_cast<DialoguePackage*>(GetPackageThatIsRunning());
            if (apActor->GetCurrentScene()) {
                if (!pDialoguePackage->QSceneGenerated()) {
                    pDialoguePackage->SetSceneGenerated(true);
                }

                BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> sptargettalker(pDialoguePackage->GetTargetOfConversation());
                BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> spstartedconversation(pDialoguePackage->GetActorStartedConversation());

                if (apActor == spstartedconversation.get()) {
                    float fDialogueDistance;
                    if (pPackage->GetPackageTarget()) {
                        fDialogueDistance = static_cast<float>(pPackage->GetPackageTarget()->GetTargValue());
                        if (fDialogueDistance <= 0.0f) {
                            fDialogueDistance = fAIDialogueDistance.GetFloat();
                        }
                    } else {
                        fDialogueDistance = fAIDialogueDistance.GetFloat();
                    }
                    float fTalkerZ = sptargettalker->GetLocationOnActor().z;
                    if (fabsf(apActor->GetLocationOnActor().z - fTalkerZ) > kHeightReach) {
                        fDialogueDistance += kHeightReach;
                    }

                    bool bTooFar;
                    if (apActor->IsPathing() && !apActor->DidPathingFail()) {
                        NiPoint3 delta = NiPoint3::INFINITY_POINT3;
                        apActor->GetCurrentPathfindingGoal(delta);
                        delta -= sptargettalker->Location;
                        bTooFar = delta.x * delta.x + delta.y * delta.y + delta.z * delta.z > kMaxGoalDistanceSq;
                    } else {
                        bTooFar = apActor->GetDistanceSqFromReference(sptargettalker.get(), false, false) > fDialogueDistance * fDialogueDistance;
                    }

                    if (bTooFar) {
                        if (apActor->GetSitSleepState() != SIT_SLEEP_NORMAL) {
                            apActor->InitiateGetUpPackage();
                        } else {
                            BSTSmartPointer<PathingRequest> spRequest(new PathingRequest);
                            BSPathingLocation targetLoc = g_pathing31df208->MakePathingLocation(sptargettalker.get());
                            apActor->BuildRequest(BSTSmartPointer<BSPathingRequest>(spRequest), targetLoc, fDialogueDistance, nullptr);
                            spRequest->Goal.SetRadiusType(BSPathingGoal::GOAL_RADIUS_HARD);
                            spRequest->SetActorAvoidanceParametersIgnoreOneActor(sptargettalker->iFormID);
                            apActor->SetPathfindingGoal(BSTSmartPointer<BSPathingRequest>(spRequest));
                        }
                    } else if (apActor->GetDistanceSqFromReference(sptargettalker.get(), false, false) < fDialogueDistance * fDialogueDistance) {
                        // NOTE: original tests both speakers here, after it has already used them.
                        if (sptargettalker && spstartedconversation) {
                            if (sptargettalker->GetSitSleepState() == SIT_SLEEP_NORMAL && sptargettalker.get() != apActor) {
                                sptargettalker->RequestRotate(spstartedconversation->Location, kDefaultAngleTolerance);
                            }
                            if (spstartedconversation->GetSitSleepState() == SIT_SLEEP_NORMAL && spstartedconversation.get() != sptargettalker.get()) {
                                spstartedconversation->RequestRotate(sptargettalker->Location, kDefaultAngleTolerance);
                            }
                            if (apActor->GetCurrentScene()) {
                                apActor->GetCurrentScene()->bShowAllText = false;
                            }
                            AddToProcedureIndexRunning(apActor, 1);
                        }
                    }
                }
            } else {
                apActor->EndDialogue();
                return false;
            }
        }
    } else {
        apActor->EndDialogue();
    }
    return true;
}
