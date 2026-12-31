// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; names in merged units of this repository; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: the five functions of this file and the inline helpers of the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x709000 AIProcess::ProcessFollowOneHour_High
// 0x711cc0 AIProcess::ProcessAmbushWait_High
// 0x728ae0 AIProcess::LoadCharController
// 0x72d370 AIProcess::ProcessFollowOneHour_MiddleHigh
// 0x732710 AIProcess::ProcessDialogueActivate_MiddleHigh
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e50090.cpp:160 (ProcessFollowOneHour_High)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e50000_8_f4.cpp:8 (ProcessAmbushWait_High)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_a_o2.cpp:8 (LoadCharController)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_e_o2.cpp:238 (ProcessFollowOneHour_MiddleHigh)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e80000_3_o2.cpp:8 (ProcessDialogueActivate_MiddleHigh)
// Adapted bodies: the five functions named above, TESObjectREFR::IsDeleted, TESObjectREFR::IsDisabled, TESPackage::IsWaiting, TESPackage::UsesCover, ActorPackage::TestFlag, Actor::SetAmbushing, PlayerCharacter::BlocksSleepInterrupt, BSPathfindingTemporary and HavokPoint, from the sibling files above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// sptarget, delta, secondLocation, coverRequest, coverOrigin, coverPoints, pRunningPackage, pstartedconversation, dialogueEvent, pDialogueTarget, pActor, pController, linearVelocity: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pPackage, pTargetActor, pRunning, pCell, fRadius, fDistanceSq, pWorldSpace, fCoverRadius, fAlertRadius, fOuterRadius, pPathing, uiFound, bAtSecondLocation, cState, cWantState, iFlags: GUESS(low); after the names of the sibling, which differ in the prefix
// iMaxFollowers, fRadiusSq, pDialoguePackage, eFlags, position, fSaved, bBumper, kNoExtraRadius, kDefaultGoalRadius, kAcquireRetryDelay, kLeaveMargin, kWanderRadius, kCoverHeightTolerance, kMaxCoverPoints, HavokPoint, arPoint: GUESS(low)
// kFirstOtherLocType: GUESS(low); name chosen here
// kHavokScale: GUESS(low); other merged units use this name for the same number
#include "AIProcess_709000.h"

namespace
{
    // Adds nothing to the radius of the package.
    constexpr float kNoExtraRadius = -1.0f;
    // Leaves the radius of the goal to the actor.
    constexpr float kDefaultGoalRadius = -1.0f;
    // Seconds until an actor looks for a target again.
    constexpr float kAcquireRetryDelay = 10.0f;
    // An actor may stand this much further away than the package says before it goes back.
    constexpr float kLeaveMargin = 50.0f;
    // Without cover, an actor wanders about when the place is larger than this.
    constexpr float kWanderRadius = 400.0f;
    // Cover may lie this much higher or lower than the place of the ambush.
    constexpr float kCoverHeightTolerance = 1024.0f;
    // More places than this are not looked at.
    constexpr std::uint32_t kMaxCoverPoints = 200;

    // The location types below this one name a reference or a cell.
    constexpr std::int32_t kFirstOtherLocType = 2;

    // The physics library counts in larger units than the game.
    constexpr float kHavokScale = 0.0142875f;

    // A point of the game in the units of the physics library.
    struct HavokPoint : public hkVector4
    {
        explicit HavokPoint(const NiPoint3& arPoint)
        {
            quad.m128_f32[0] = arPoint.x * kHavokScale;
            quad.m128_f32[1] = arPoint.y * kHavokScale;
            quad.m128_f32[2] = arPoint.z * kHavokScale;
            quad.m128_f32[3] = 0.0f;
        }
    };
}

// Follows the target of the package. A companion who was told to wait comes along again when the player has room for another follower.
bool AIProcess::ProcessFollowOneHour_High(Actor* apActor, bool abInterateIndex)
{
    TESPackage* pPackage = GetPackageThatIsRunning();
    if (!pPackage) {
        return false;
    }
    if (pPackage->IsWaiting()) {
        if (g_player3230778->IsPlayerFollower(apActor)) {
            return false;
        }
        const std::int32_t iMaxFollowers = iNumberActorsAllowedToFollowPlayer.GetInt();
        if (g_player3230778->GetNumberOfFollowers() >= iMaxFollowers) {
            return false;
        }
        pPackage->SetWaiting(false);
    }

    BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> sptarget(hTarget);
    if (!sptarget) {
        SetTargetForPackage(apActor);
        HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(hTarget, sptarget);
        if (!sptarget) {
            if (abInterateIndex) {
                AddToProcedureIndexRunning(apActor, 1);
            }
            return false;
        }
    }

    if (sptarget->IsDeleted() || sptarget->IsDisabled()) {
        if (sptarget->IsDeleted()) {
            pPackage->SetNeverRun(sptarget.get(), true);
        }
        if (abInterateIndex) {
            AddToProcedureIndexRunning(apActor, 1);
        }
        return false;
    }
    if (sptarget->IsDead(true)) {
        pPackage->SetNeverRun(sptarget.get(), true);
        return false;
    }

    if (pPackage->pPackLoc && pPackage->pPackLoc->GetLocType() < kFirstOtherLocType && pPackage->IsActorAtLocation(apActor, false, kNoExtraRadius, false)) {
        if (abInterateIndex) {
            AddToProcedureIndexRunning(apActor, 1);
        }
        if (pPackage->GetIsCreated()) {
            ClearCurrentPackage(*apActor);
            CheckforNewPackage(apActor, false);
            return false;
        }
    }

    Actor* pTargetActor = sptarget->IsActor();
    if (pPackage->GetIsCreated()) {
        ActorPackage* pRunning = CurrentPackage.pPackage ? &CurrentPackage : nullptr;
        if (pRunning) {
            TESObjectCELL* pCell = apActor->pParentCell;
            if (pRunning->TestFlag(ActorPackage::kFlag9) && pRunning->TestFlag(ActorPackage::kFlag0) && pCell && pCell->IsOwner(apActor) && pTargetActor &&
                apActor->RequestLOS(pTargetActor, DETECTION_PRIORITY_3)) {
                return false;
            }
        }
    }

    const float fRadius = pPackage->GetPackageRadiusActorToRefTarget(apActor, false);
    if (apActor->GetDistanceBetweenSquared(sptarget.get(), false, false) > fRadius * fRadius &&
        (sptarget.get() != g_player3230778 || !apActor->IsPathing())) {
        apActor->SetPathfindingGoal(pPackage->GetLocationCoord(apActor), pPackage->GetLocationCell(apActor), pPackage->GetLocationWorld(apActor), fRadius, nullptr);
    }
    return false;
}

// Waits for somebody to attack: gives up when the target is gone, returns to the place of the ambush, looks for cover there, and attacks.
void AIProcess::ProcessAmbushWait_High(Actor* apActor)
{
    TESPackage* pPackage = GetPackageThatIsRunning();
    const NiPoint3 secondLocation = pPackage->GetSecondLocationCoord(apActor);
    const float fCoverRadius = pPackage->GetPackageRadiusActorToLocation(apActor, false);
    BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> sptarget(hTarget);

    if (apActor->GetShouldAttackActor(g_player3230778, -1) && apActor->RequestDetectionLevel(g_player3230778, DETECTION_PRIORITY_3) > 0) {
        const float fAlertRadius = fAmbushOverRideRadiusforPlayerDetection.GetFloat();
        if (!(g_player3230778->GetDistanceBetweenSquared(apActor, false, false) > fAlertRadius * fAlertRadius)) {
            apActor->StartCombat(g_player3230778, nullptr);
            apActor->SetAmbushing(false);
            pHigh->bHasCoverGoal = false;
        }
    }

    if (pPackage->pPackTarg) {
        if (sptarget && !sptarget->IsDisabled()) {
            if (sptarget->IsDeleted()) {
                pPackage->SetNeverRun(sptarget.get(), true);
                apActor->SetAmbushing(false);
                pHigh->bHasCoverGoal = false;
                AddToProcedureIndexRunning(apActor, 2);
                return;
            }
            if (sptarget->IsDead(true) && !pAcquireObject) {
                pPackage->SetNeverRun(sptarget.get(), true);
                apActor->SetAmbushing(false);
                pHigh->bHasCoverGoal = false;
                return;
            }
        } else if (!(pHigh->fAcquireRetryDelay > 0.0f)) {
            // NOTE: original does not look the target up again here, so the test below still sees the old one.
            SetTargetForPackage(apActor);
            if (!sptarget) {
                pHigh->fAcquireRetryDelay = kAcquireRetryDelay;
            }
        } else {
            pHigh->fAcquireRetryDelay -= g_fFrameTime3275608;
        }
    }

    const float fDistanceSq = apActor->GetDistanceSqFromPoint(pPackage->GetLocationCoord(apActor));
    const float fOuterRadius = pPackage->GetPackageRadiusActorToLocation(apActor, false) + kLeaveMargin;
    if (fDistanceSq > fOuterRadius * fOuterRadius) {
        apActor->SetAmbushing(false);
        pHigh->bHasCoverGoal = false;
        AddToProcedureIndexRunning(apActor, -1);
    } else if (pPackage->UsesCover()) {
        if (!pHigh->bHasCoverGoal) {
            BSPathfindingTemporary<PathingRequestCover> coverRequest;
            Pathing* pPathing = g_pathing31df208;
            BSPathingLocation coverOrigin = pPathing->MakePathingLocation(secondLocation, pPackage->GetSecondLocationWorld(apActor));
            coverRequest.start.location = coverOrigin;
            coverRequest.fCoverHeightTolerance = kCoverHeightTolerance;
            coverRequest.fSearchRadius = fCoverRadius;
            coverRequest.uiMaxCoverPoints = kMaxCoverPoints;
            coverRequest.actorAttributes.height = apActor->GetHeight();
            coverRequest.fSneakingHeight = apActor->GetSneakHeight(false);
            coverRequest.bCanSneak = apActor->CanSneak();
            BSScrapArray<PathingCoverLocation> coverPoints;
            const std::uint32_t uiFound = g_pathing31df208->GetCoverPoints(BSTSmartPointer<PathingRequestCover>(&coverRequest), coverPoints);
            if (uiFound && !coverPoints.empty()) {
                apActor->SetPathfindingGoal(coverPoints[0].Location, kDefaultGoalRadius, nullptr);
                pHigh->bHasCoverGoal = true;
            }
        } else {
            apActor->SetAmbushing(true);
        }
    } else if (pPackage->GetPackageRadiusActorToLocation(apActor, false) > kWanderRadius) {
        ProcessWander_High(apActor, &apActor->Location, pPackage->GetPackageRadiusActorToLocation(apActor, false));
    }

    if (!sptarget) {
        return;
    }
    const bool bAtSecondLocation = pPackage->IsTargetAtSecondLocation(apActor, kNoExtraRadius);
    Actor* pTargetActor = sptarget->IsActor();
    if (bAtSecondLocation && pTargetActor && (sptarget.get() != g_player3230778 || !g_player3230778->BlocksSleepInterrupt())) {
        // NOTE: original does not use the result of this call.
        apActor->IsPathingComplete();
        // NOTE: original starts the fight when the test says that the actor should not attack.
        if (!apActor->GetShouldAttackActor(pTargetActor, -1)) {
            apActor->StartCombat(pTargetActor, nullptr);
            pHigh->bHasCoverGoal = false;
            apActor->SetAmbushing(false);
        }
    }
}

// Reads back how the body of the actor moved when the game was saved, in the order in which it was written.
void AIProcess::LoadCharController(BGSLoadFormBuffer* apLoadGameBuffer)
{
    Actor* pActor = apLoadGameBuffer->GetActor();
    if (!pMiddleHigh) {
        return;
    }
    bhkCharacterController* pController = pMiddleHigh->pCharController;
    if (!pController) {
        return;
    }

    std::uint8_t cState = 0;
    apLoadGameBuffer->LoadDataEndian(&cState, sizeof(cState), sizeof(cState));
    pController->SetTrueState(static_cast<hkpCharacterStateType>(cState));

    std::uint8_t cWantState = 0;
    apLoadGameBuffer->LoadDataEndian(&cWantState, sizeof(cWantState), sizeof(cWantState));
    pController->wantState = static_cast<hkpCharacterStateType>(cWantState);

    std::uint32_t iFlags = 0;
    apLoadGameBuffer->LoadDataEndian(&iFlags, sizeof(iFlags), sizeof(iFlags));
    const bhkCharacterController::CHARACTER_FLAGS eFlags = static_cast<bhkCharacterController::CHARACTER_FLAGS>(iFlags);
    pController->flags = eFlags;
    if (eFlags & bhkCharacterController::kChaseBip) {
        NiPoint3 position;
        apLoadGameBuffer->LoadDataEndian(&position, sizeof(position), sizeof(float));
        pController->SetPositionImpl(HavokPoint(position), true, false);
    }

    if (pActor && pActor->GetSitSleepState() == SIT_SLEEP_NORMAL) {
        pActor->SetChaseBip(false);
    }

    apLoadGameBuffer->LoadDataEndian(&pController->outVelocity, sizeof(pController->outVelocity), sizeof(float));
    apLoadGameBuffer->LoadDataEndian(&pController->initialVelocity, sizeof(pController->initialVelocity), sizeof(float));
    apLoadGameBuffer->LoadDataEndian(&pController->deltaPos, sizeof(NiPoint3), sizeof(float));

    NiPoint3 linearVelocity;
    apLoadGameBuffer->LoadDataEndian(&linearVelocity, sizeof(linearVelocity), sizeof(float));
    pController->SetLinearVelocityImpl(HavokPoint(linearVelocity));

    // An actor has saved the heights of its jump and its fall, anything else its gravity.
    float fSaved;
    apLoadGameBuffer->LoadDataEndian(&fSaved, sizeof(fSaved), sizeof(fSaved));
    if (pActor) {
        pController->jumpHeight = fSaved;
        apLoadGameBuffer->LoadDataEndian(&fSaved, sizeof(fSaved), sizeof(fSaved));
        pController->fallStartHeight = fSaved;
    } else {
        pController->gravity = fSaved;
    }
    apLoadGameBuffer->LoadDataEndian(&fSaved, sizeof(fSaved), sizeof(fSaved));
    pController->fallTime = fSaved;
    apLoadGameBuffer->LoadDataEndian(&fSaved, sizeof(fSaved), sizeof(fSaved));
    pController->pitchAngle = fSaved;
    apLoadGameBuffer->LoadDataEndian(&fSaved, sizeof(fSaved), sizeof(fSaved));
    pController->pitchMult = fSaved;
    apLoadGameBuffer->LoadDataEndian(&fSaved, sizeof(fSaved), sizeof(fSaved));
    pController->rollAngle = fSaved;

    bool bBumper;
    apLoadGameBuffer->LoadDataEndian(&bBumper, sizeof(bBumper), sizeof(bBumper));
    pController->SetBumperEnabled(bBumper);

    if (pActor) {
        switch (pActor->GetSitSleepState()) {
        case SIT_SLEEP_SITTING:
        case SIT_SLEEP_SLEEPING:
            pController->SetTrueState(hkpCharacterStateType::kOnGround);
            pController->SetLinearVelocityImpl(g_zeroVector19ba670);
            pController->supportNorm = hkVector4(0.0f, 0.0f, 1.0f, 0.0f);
            break;
        default:
            break;
        }
    }
}

// Follows the target of the package, but asks for a new path only when the target has moved far enough.
bool AIProcess::ProcessFollowOneHour_MiddleHigh(Actor* apActor, bool abInterateIndex)
{
    TESPackage* pPackage = GetPackageThatIsRunning();
    if (pPackage && pPackage->IsWaiting()) {
        if (!g_player3230778->IsPlayerFollower(apActor)) {
            const std::int32_t iMaxFollowers = iNumberActorsAllowedToFollowPlayer.GetInt();
            if (g_player3230778->GetNumberOfFollowers() < iMaxFollowers) {
                pPackage->SetWaiting(false);
            } else {
                return false;
            }
        } else {
            return false;
        }
    }

    BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> sptarget(hTarget);
    if (!sptarget || sptarget->IsDeleted()) {
        SetTargetForPackage(apActor);
        HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(hTarget, sptarget);
        if (sptarget) {
            pMiddleHigh->lastSeenPosition = sptarget->Location;
        }
    }

    if (!sptarget) {
        if (abInterateIndex) {
            AddToProcedureIndexRunning(apActor, 1);
        }
        return false;
    }

    // NOTE: original uses the package from here on without a test, although it tests it at the top.
    if (pPackage->GetPackType() == PTYPE_FOLLOW && pPackage->pPackLoc && pPackage->pPackLoc->GetLocType() < kFirstOtherLocType &&
        pPackage->IsActorAtLocation(apActor, false, kNoExtraRadius, false)) {
        if (abInterateIndex) {
            AddToProcedureIndexRunning(apActor, 1);
            if (pPackage->GetIsCreated()) {
                if (pMiddleHigh && pMiddleHigh->RunOncePackage.pPackage) {
                    pMiddleHigh->RunOncePackage.Clear(*apActor);
                    SetupNewPackage();
                } else {
                    ClearCurrentPackage(*apActor);
                }
                CheckforNewPackage(apActor, false);
            } else {
                // NOTE: original does not use the result of this call.
                apActor->IsPathingComplete();
            }
        }
        return false;
    }

    const float fDistanceSq = apActor->GetDistanceBetweenSquared(sptarget.get(), false, false);
    const float fRadius = pPackage->GetPackageRadiusActorToRefTarget(apActor, false);
    const float fRadiusSq = fRadius * fRadius;
    const NiPoint3 delta = pMiddleHigh->lastSeenPosition - sptarget->Location;
    if (delta.SqrLength() > fAIMoveDistanceToRecalcFollowPath.GetFloat() * fAIMoveDistanceToRecalcFollowPath.GetFloat() || (fDistanceSq > fRadiusSq && apActor->IsPathingComplete())) {
        TESObjectCELL* pCell = sptarget->pParentCell;
        TESWorldSpace* pWorldSpace = sptarget->GetWorldspace();
        if (!SetupPathFinding(apActor, sptarget->Location, pCell, pWorldSpace)) {
            return true;
        }
        pMiddleHigh->lastSeenPosition = sptarget->Location;
    }
    return false;
}

// Lets the actor who started a dialogue travel to its place and tells the story manager; any other package starts the dialogue directly.
bool AIProcess::ProcessDialogueActivate_MiddleHigh(Actor* apActor)
{
    TESPackage* pRunningPackage = GetPackageThatIsRunning();
    BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> sptarget(hTarget);
    if (!sptarget) {
        SetTargetForPackage(apActor);
        HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(hTarget, sptarget);
    }

    if (sptarget && pRunningPackage) {
        if (pRunningPackage->GetPackType() == PTYPE_IN_GAME_DIALOGUE) {
            DialoguePackage* pDialoguePackage = static_cast<DialoguePackage*>(pRunningPackage);
            BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> pstartedconversation(pDialoguePackage->GetActorStartedConversation());
            if (apActor == pstartedconversation.get()) {
                if (!pDialoguePackage->IsActorAtLocation(pstartedconversation.get(), false, kNoExtraRadius, true)) {
                    ProcessTravel(apActor, false, false, -1, false);
                } else {
                    AddToProcedureIndexRunning(apActor, 1);
                    if (sptarget.get() != g_player3230778) {
                        BGSDialogueEvent dialogueEvent(apActor->GetCurrentLocation(), apActor, sptarget.get());
                        BGSStoryEventManager::QInstance()->AddEvent(dialogueEvent);
                        pDialoguePackage->fEventWaitTimer = fAISocialTimerToWaitForEvent.GetFloat();
                    }
                }
            }
        } else if (sptarget.get() == g_player3230778) {
            ProcessTravel(apActor, false, false, -1, false);
        } else {
            Actor* pDialogueTarget = ToActor(sptarget.get());
            apActor->InitiateDialogue(pDialogueTarget, nullptr, nullptr);
        }
    } else {
        apActor->EndDialogue();
    }
    return true;
}
