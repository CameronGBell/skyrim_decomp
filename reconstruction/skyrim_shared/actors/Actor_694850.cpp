// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// kMemoryContext, kHandItemType, kRagdollChange, kAnimationChange, kTravelPackage, isLoading, weaponDrawn, resetPosition, useHealth, oldLevel, package, inventory, item, root, ragdoll, hasRagdoll, controller, filterInfo, collisionFilter, process, processLists, target, targetActor, cell, base, locker, context: GUESS(low)
// 0x694850 Actor::MoveToHigh
// CI hash: 0x694850 ?MoveToHigh@Actor@@QEAA_NXZ
// Adapted bodies: none
#include "Actor_694850.h"

static constexpr unsigned int kMemoryContext = 0x70;
static constexpr int          kHandItemType = 0x20;
static constexpr unsigned int kRagdollChange = 1u << 2;
static constexpr unsigned int kAnimationChange = 1u << 28;
static constexpr int          kTravelPackage = 6;

// Brings the actor to the high process level: moves it between the process lists, restores its place, hands, weapon, ragdoll
// and movement, and refreshes the main actor values. An actor that is already there only gets its hands and weapon restored.
bool Actor::MoveToHigh()
{
    AutoMemContext  context(kMemoryContext);
    BSSpinLockGuard locker(g_processLevelLock3242780);
    if (currentProcess) {
        if (currentProcess->processLevel != 0) {
            const bool isLoading = g_saveLoadGame3223e18->IsLoading() || TestBit_694850(formFlags, kUnk21Bit);
            unk264 = 0;
            if (GetLocationRefType()) {
                Function29b2b0(formID, unk264);
            }
            if (!IsAtProcessLevel(PROCESS_TYPE::kMiddleHigh) && !g_saveLoadGame3223e18->IsLoading()) {
                currentProcess->ClearFurniture(this);
                currentProcess->Function7246a0(this, SIT_SLEEP_STATE::kNormal, ActorHandle(), 0xFFFFFFFF);
            }
            if (!IsInCombat() && currentProcess && !isLoading) {
                currentProcess->CheckforNewPackage(this, true);
            }
            Function691aa0();
            if (!IsDead(false)) {
                g_processLists219e570->AddAliveActor(ActorHandle(this));
            }

            bool         weaponDrawn = false;
            PROCESS_TYPE oldLevel = PROCESS_TYPE::kLow;
            if (currentProcess) {
                oldLevel = static_cast<PROCESS_TYPE>(currentProcess->processLevel);
                const ActorPackage* package = currentProcess->GetRunningPackage();
                if (package) {
                    weaponDrawn = package->IsWeaponDrawn();
                }
                g_processLists219e570->Function77a940(ActorHandle(this), oldLevel);
            }

            bool resetPosition = false;
            bool useHealth = false;
            if (!TestBit_694850(formFlags, kUnk14Bit)) {
                if (extraList.HasInteraction()) {
                    resetPosition = true;
                    extraList.Function169b80();
                    if (GetBaseActorValue(ActorValue::kHealth) > 0.0f) {
                        useHealth = true;
                    }
                } else if (location == g_zeroPoint331c458) {
                    resetPosition = true;
                } else if (!g_saveLoadGame3223e18->IsLoading()) {
                    if (oldLevel == PROCESS_TYPE::kMiddleLow || oldLevel == PROCESS_TYPE::kLow) {
                        resetPosition = true;
                    }
                }
            }
            if (GetActorMover()->Function791c00() && (actorState1.flyState == static_cast<unsigned int>(FLY_STATE::kNone) ||
                                                      actorState1.flyState == static_cast<unsigned int>(FLY_STATE::kPerching))) {
                resetPosition = true;
                useHealth = true;
            }
            if (resetPosition) {
                Function693c70(useHealth);
            }
            Function6a2200();
            currentProcess->SetProcessLevelHigh();
            g_processLists219e570->Function77a890(ActorHandle(this), PROCESS_TYPE::kHigh);
            currentProcess->Function71fe60();

            InventoryChanges* inventory = extraList.GetInventoryChanges();
            if (inventory && oldLevel != PROCESS_TYPE::kMiddleHigh) {
                EquippedItem* item = inventory->Function236bb0(kHandItemType, nullptr, nullptr, false);
                if (item) {
                    currentProcess->SetEquippedHandItem(item, false, nullptr);
                }
                item = inventory->Function236bb0(kHandItemType, nullptr, nullptr, true);
                if (item) {
                    currentProcess->SetEquippedHandItem(item, true, nullptr);
                }
            }
            if (!IsDead(false) && !IsRagdollFixPending() && (currentProcess->IsAlert() || weaponDrawn)) {
                DrawWeaponMagicHands(true);
            }
            currentProcess->Function6f12d0();
            Function67f6f0();
            Function6c9ec0(oldLevel, PROCESS_TYPE::kHigh);

            NiAVObject* root = Get3D();
            if (IsDead(true) && !extraList.Function164e80() && !extraList.Function1700c0()->buffer) {
                boolBits |= kRagdollFix;
            }
            currentProcess->Function701e60(this);
            MoveHavok(false);
            if (root && IsRagdollFixPending()) {
                DetachCharController();
                RagdollPointer ragdoll;
                bool           hasRagdoll = false;
                if (currentProcess) {
                    hasRagdoll = currentProcess->GetRagdollPenetrationUtil(ragdoll);
                }
                if (hasRagdoll) {
                    const bhkCharacterController* controller = currentProcess ? currentProcess->GetCharacterController() : nullptr;
                    unsigned int                  collisionFilter;
                    if (controller) {
                        unsigned int filterInfo;
                        controller->GetCollisionFilterInfo(filterInfo);
                        collisionFilter = filterInfo;
                    } else {
                        collisionFilter = 0;
                    }
                    ragdoll.ptr->Function105e8f0(root, collisionFilter >> 16);
                }
                Function693200(1);
                SlotA4(false);
                AddChange(kRagdollChange);
                currentProcess->ComputeLastTimeProcessed();
                boolBits &= ~kRagdollFix;
            }
            if (actorState1.lifeState == static_cast<unsigned int>(ACTOR_LIFE_STATE::kEssentialDown) ||
                actorState1.lifeState == static_cast<unsigned int>(ACTOR_LIFE_STATE::kBleedout)) {
                boolFlags |= kUnk6;
            }
            if (root) {
                UpdateAlpha();
            }

            AIProcess* const process = currentProcess;
            if (AIProcess::IsRunningPackageType(process, kTravelPackage)) {
                process->SetProcedureIndexRunning(0);
            }
            if (process && process->IsFollower()) {
                BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> target(process->GetTarget());
                Actor* targetActor = target ? target->AsActor() : nullptr;
                if (targetActor && !targetActor->IsAtProcessLevel(PROCESS_TYPE::kHigh)) {
                    process->SetFollower(false);
                    ProcessLists* const processLists = g_processLists219e570;
                    processLists->Function77a940(GetHandle687400(), PROCESS_TYPE::kHigh);
                    process->SetFollower(true);
                }
            }
            currentProcess->Function727b20(this);
            if (movementController) {
                movementController->interface128.Slot01();
                movementController->interface128.Slot04();
            }
            const TESObjectCELL* cell = parentCell;
            if (oldLevel > PROCESS_TYPE::kMiddleHigh && cell && TestBit_694850(cell->formFlags, kUnk13Bit)) {
                Function6b6a90();
            }
            if (HasAnimationGraphManager()) {
                AddChange(kAnimationChange);
            }
            if (actorState1.flyState != static_cast<unsigned int>(FLY_STATE::kNone)) {
                StartDeferredKill(false);
            }
            if (actorState1.sitSleepState != static_cast<unsigned int>(SIT_SLEEP_STATE::kIsSleeping)) {
                boolFlags |= kUnk8;
            }
            TESNPC* base = objectReference;
            if (!IsDead(false) && TestBit_694850(base->actorData.actorBaseFlags, TESActorBaseData::kUnk7Bit) &&
                !TestBit_694850(base->actorData.actorBaseFlags, TESActorBaseData::kUnk22Bit)) {
                InitValues();
                base->actorData.SetActorBaseFlag(1u << TESActorBaseData::kUnk22Bit, true, true);
            }
            Function6c6520(ActorValue::kHealth);
            Function6c6520(ActorValue::kMagicka);
            Function6c6520(ActorValue::kStamina);
        } else {
            currentProcess->FadeIn(this, false);
            InventoryChanges* inventory = extraList.GetInventoryChanges();
            if (inventory) {
                currentProcess->SetEquippedHandItem(inventory->Function236bb0(kHandItemType, nullptr, nullptr, false), false, nullptr);
                currentProcess->SetEquippedHandItem(inventory->Function236bb0(kHandItemType, nullptr, nullptr, true), true, nullptr);
            }
            if (!IsDead(false) && !IsRagdollFixPending()) {
                const ActorPackage* package = currentProcess->GetRunningPackage();
                if (currentProcess->IsAlert() || (package && package->IsWeaponDrawn())) {
                    DrawWeaponMagicHands(true);
                }
            }
        }
    }
    return true;
}
