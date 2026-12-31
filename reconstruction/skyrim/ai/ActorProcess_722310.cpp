// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names and layout; community declarations; Fallout 4 sibling names; merged units of this project; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header and below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x722310 ActorProcess::TryKeepFurnitureUse722310
// CI hash: 0x722310 ?TryKeepFurnitureUse722310@ActorProcess@@QEAA_NPEAVActor@@@Z
// Adapted bodies: none in this file; the header names those of its helpers
// kPackageUseFurniture, kProcedure2B, kFurnitureScaleKeyword, kNoMarker, kNoValue, kUseDelay, kTimerStopped, kFormChange31, kRefScaleUnit: GUESS(low)
// package, furniture, occupant, sleeping, marker, type, guard, form, base, firstPerson, face, started, scale: GUESS(low)
#include "ActorProcess_722310.h"

namespace
{
    constexpr std::uint8_t  kPackageUseFurniture = 0x25;
    constexpr std::int32_t  kProcedure2B = 0x2B;
    constexpr std::size_t   kFurnitureScaleKeyword = 231;
    constexpr std::uint32_t kNoMarker = 0xFFFFFFFF;
    constexpr std::int32_t  kNoValue = -1;
    constexpr std::uint32_t kFormChange31 = 1u << 31;
    constexpr float         kUseDelay = 2.5f;
    constexpr float         kTimerStopped = -1.0f;
    constexpr float         kRefScaleUnit = 0.01f;
}

// Reserves the marker, seats the actor or puts it to bed, and gives the marker up again once the use is over.
bool ActorProcess::TryKeepFurnitureUse722310(Actor* a_actor)
{
    if (middleHigh && !HasStartedAggroRadius()) {
        TESPackage* const package = GetPackageThatIsRunning();
        ObjectRefPtr      furniture(middleHigh->occupiedFurniture);
        if ((!furniture || (!furniture->Get3D2() && !furniture->IsPerch())) && (!package || package->packType != kPackageUseFurniture)) {
            return false;
        }

        if (!IsFurnitureUseReady()) {
            // Wait a moment before the furniture is used.
            if (middleHigh) {
                if (middleHigh->furnitureUseTimer == kTimerStopped) {
                    middleHigh->furnitureUseTimer = kUseDelay;
                }
                middleHigh->furnitureUseTimer -= g_secondsSinceLastFrame3275608;
                if (middleHigh->furnitureUseTimer < 0.0f) {
                    SetFurnitureUseReady(true);
                    middleHigh->furnitureUseTimer = kTimerStopped;
                }
            }
            return true;
        }

        if (!a_actor->IsWeaponSheathed() && !IsAlert() && !a_actor->IsInActiveCombat()) {
            // Put the weapon away first.
            a_actor->DrawWeaponMagicHands(false);
            SetFurnitureUseReady(false);
            return true;
        }

        a_actor->Function691fe0(true);
        unk118 = ObjectRefHandle();
        const bool sleeping = a_actor->GetFurnitureType() == FurnitureType::kSleep;

        if (a_actor->GetSitSleepState() == SIT_SLEEP_STATE::kNormal) {
            if (a_actor->DoGetMoveModeBits(ActorState::kMoveMode200) && !a_actor->DoGetMoveModeBits(ActorState::kMoveMode400) && !a_actor->IsInteracting()) {
                a_actor->UpdateCachedValueData_1405ED420();
            }
            a_actor->DoClearMoveModeBits(ActorState::kMoveMode200);

            if (furniture && package->packType != kPackageUseFurniture) {
                // Leave the furniture to another actor that already has the marker.
                const ActorRefPtr occupant(furniture->GetMarkerUser(middleHigh->currentFurnitureMarkerID, true));
                if (occupant && occupant.get() != a_actor) {
                    Function7246a0(a_actor, SIT_SLEEP_STATE::kNormal, ObjectRefHandle(), kNoMarker);
                    return true;
                }
            }

            Function7246a0(a_actor, SitSleepStateFor(SIT_SLEEP_STATE::kWantToSit, sleeping), middleHigh->occupiedFurniture, middleHigh->currentFurnitureMarkerID);
            furniture->Function2ff270(middleHigh->currentFurnitureMarkerID, a_actor, true, true);
        }

        switch (a_actor->GetSitSleepState()) {
        case SIT_SLEEP_STATE::kWantToSit:
        case SIT_SLEEP_STATE::kWantToSleep: {
            a_actor->StopMovement();
            bool started;
            {
                BSSpinLockGuard guard(middleHigh->animationLock);
                if (middleHigh->animationRequests->unk80 > 0 && middleHigh->animationRequests->unk98 == 0) {
                    started = true;
                } else {
                    const TESForm* const form = furniture->IsFurniture() ? furniture->GetBaseObject() : nullptr;
                    const TESFurniture* const base = AsFurniture(form);
                    const bool firstPerson = base && base->Function26e950();
                    started = Function7366d0(a_actor, firstPerson, middleHigh->furniturePathPoint, middleHigh->furnitureHeading, middleHigh->furnitureIdle,
                        &middleHigh->animationRequests->unk80);
                }
            }
            if (started) {
                Function7246a0(a_actor, SitSleepStateFor(SIT_SLEEP_STATE::kWaitingForSitAnim, sleeping), middleHigh->occupiedFurniture,
                    middleHigh->currentFurnitureMarkerID);
                const TESFurniture* const base = static_cast<const TESFurniture*>(furniture->objectReference);
                if (base->HasKeyword(static_cast<const BGSKeyword*>(BGSDefaultObjectManager::GetSingleton()->GetDefaultObject(kFurnitureScaleKeyword)))) {
                    a_actor->Function679670(1.0f);
                    a_actor->AddChange(kFormChange31);
                    const float scale = a_actor->Get3D2() ? a_actor->Get3D2()->localScale : 1.0f;
                    a_actor->extraList.SetCachedScale(scale, a_actor->refScale * kRefScaleUnit);
                }
            }
            break;
        }
        case SIT_SLEEP_STATE::kWaitingForSitAnim:
        case SIT_SLEEP_STATE::kWaitingForSleepAnim: {
            BSSpinLockGuard guard(middleHigh->animationLock);
            if (middleHigh->animationRequests->unk80 > 0 && middleHigh->animationRequests->unk98 > 0) {
                const TESForm* const form = furniture->IsFurniture() ? furniture->GetBaseObject() : nullptr;
                const TESFurniture* const base = AsFurniture(form);
                const bool firstPerson = base && base->Function26e950();
                Function7366d0(a_actor, firstPerson, middleHigh->furniturePathPoint, middleHigh->furnitureHeading, middleHigh->furnitureIdle,
                    &middleHigh->animationRequests->unk80);
            } else if (a_actor->GetSitSleepState() == (sleeping ? SIT_SLEEP_STATE::kIsSleeping : SIT_SLEEP_STATE::kIsSitting)) {
                if (a_actor->Unk0BE()) {
                    Function7246a0(a_actor, SIT_SLEEP_STATE::kNormal, ObjectRefHandle(), kNoMarker);
                    a_actor->Function68f290(false);
                    a_actor->Function68cb60(kNoValue, false);
                    return false;
                }
                const std::uint32_t marker = middleHigh->currentFurnitureMarkerID;
                if (IsReleasedMarker(marker)) {
                    furniture->Function2ff270(middleHigh->currentFurnitureMarkerID, a_actor, false, true);
                    furniture->SetMarkerReserved(middleHigh->currentFurnitureMarkerID, a_actor, false, false);
                    Function7246a0(a_actor, SIT_SLEEP_STATE::kNormal, ObjectRefHandle(), kNoMarker);
                    a_actor->Function68f290(false);
                    a_actor->Function68cb60(kNoValue, false);
                    const std::int32_t type = package->procedureType;
                    if (g_packageProcedures20b7dc0[type][GetProcedureIndexRunning()] != kProcedure2B) {
                        AddToProcedureIndexRunning(a_actor, 1);
                    }
                } else {
                    furniture->SetMarkerReserved(middleHigh->currentFurnitureMarkerID, a_actor, false, false);
                    if (sleeping) {
                        BSFaceGenAnimationData* const face = a_actor->GetFaceGenAnimationData();
                        if (face) {
                            face->Function424410(true, false);
                        }
                    }
                }
            }
            break;
        }
        default:
            break;
        }
    }
    return true;
}
