// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB names; function names of the sibling f4_decomp; merged units; the included shared headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6951a0 Actor::MoveToLow
// CI hash: 0x6951a0 ?MoveToLow@Actor@@UEAA_NXZ
// Target: sse-steam-1-7-104, 2121 bytes
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: BSSpinLock::Lock, BSSpinLockGuard, BSHandleRefObject::DecRefCount and BSHandleRefObject::QRefCount (header), from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp and src/RE/B/BSHandleRefObject.cpp (MIT); the lock through the merged unit skyrim_shared/actors/Actor_688ba0
#include "Actor_6951a0.h"

// Takes the actor down to the lowest process level: what only the higher levels keep up (dialogue, furniture, spells, combat
// bookkeeping, animation) is ended, and the actor changes over to the list of the low level. Always returns true.
bool Actor::MoveToLow()
{
    constexpr std::uint32_t kLevelMemoryContext = 0x72;
    constexpr std::uint32_t kMoveModeBit9 = 1u << 9;
    constexpr std::uint32_t kTempModifiers = 1u << 20;
    constexpr std::uint32_t kNoMarker = 0xFFFFFFFF;

    AutoMemContext  context(kLevelMemoryContext);
    BSSpinLockGuard guard(g_processLevelLock3242780);

    if (GetProcessLevel() == PROCESS_TYPE::kLow) {
        return true;
    }
    if (GetProcessLevel() == PROCESS_TYPE::kHigh) {
        PauseCurrentDialogue();
        Function6a0ee0();
        RemoveFarSkinObject();
        currentProcess->Function7022e0();
        if (currentProcess->IsArrested()) {
            ProcessLists::GetSingleton()->StopCombatAndAlarmOnActor(this, false);
        }
        extraList.Function16edb0();
        ClearBoolFlag(kInRandomScene);
    }
    if (voiceTimer > 0.0f) {
        Function6a2010(true);
    }

    static const BSFixedStringCI sneakVariable(Text_191c218);
    SetGraphVariable(sneakVariable, 0);
    DoClearMoveModeBits(kMoveModeBit9);
    if (HasBoolFlag(kAngryWithPlayer)) {
        g_player3230778->ClearCachedFactionFightReaction(true);
    }
    ClearBoolFlag(kAngryWithPlayer);

    if (currentProcess) {
        currentProcess->ActivateLastExteriorDoor(this);
        const TESPackage* const running = currentProcess->GetPackageThatIsRunning();
        if (running && ((running->packData.packType == PACKAGE_TYPE::kInGameDialogue && currentProcess->IsTalkingToPlayer()) ||
                           running->packData.packType == PACKAGE_TYPE::kTrespass)) {
            EndCurrentPackage(false);
        }
    }
    ProcessLists::GetSingleton()->RemoveAliveActor(ActorHandle(this));

    if (lifeState == ACTOR_LIFE_STATE::kEssentialDown) {
        SetLifeState(ACTOR_LIFE_STATE::kAlive);
        if (!g_dataHandler219ded8->IsClearingData()) {
            const float damage = GetActorValueModifier(ACTOR_VALUE_MODIFIER::kDamage, ActorValue::kHealth);
            if (damage < 0.0f) {
                RestoreActorValue(ActorValue::kHealth, 1.0f - damage);
            }
        }
        ClearBoolFlag(kInBleedoutAnimation);
    }

    if (IsCurrentPackageType(PACKAGE_TYPE::kInGameDialogue) &&
        NiPointer<TESObjectREFR>(currentProcess->GetTarget()).get() != g_player3230778) {
        EndCurrentPackage(false);
    }
    if (IsCurrentPackageType(PACKAGE_TYPE::kAlarm) && !HasBoolBit(kGuard) &&
        (!g_player3230778->parentCell || !g_player3230778->parentCell->IsInteriorCell())) {
        EndCurrentPackage(false);
    }
    InterruptCast(false);

    const PROCESS_TYPE level = GetProcessLevel();
    Function6d61e0(true, true, true, true);
    if (level != PROCESS_TYPE::kHigh && level != PROCESS_TYPE::kMiddleHigh) {
        Unk_14(false);
        SetBoolFlag(kShouldAnimGraphUpdate);
    } else {
        UnloadPermanentMagic();
        currentProcess->Function7246a0(this, SIT_SLEEP_STATE::kNormal, ObjectRefHandle(), kNoMarker);
    }
    Function5d1390(false);
    if (lifeState == ACTOR_LIFE_STATE::kDying) {
        ProcessDeath();
        currentProcess->RefreshHavokState(this);
    } else if (IsDead(false) && GetProcessLevel() == PROCESS_TYPE::kHigh) {
        Function1e5f50(true);
    }
    ProcessLists::GetSingleton()->Function77a940(ActorHandle(this), level);

    const bool reevaluatePackage = currentProcess ? currentProcess->Function6f7190() : false;
    const bool inCombat = IsInCombat();
    if (currentProcess->currentPackage.package && currentProcess->currentPackage.package->IsInterruptPackage() && !inCombat &&
        !IsCurrentPackageType(PACKAGE_TYPE::kAlarm)) {
        EndCurrentPackage(false);
    }
    if (currentProcess->Function725300()) {
        currentProcess->ClearFurniture(this);
    }
    ClearBoolFlag(kGettingOnOffMount);
    if (currentProcess && currentProcess->processLevel <= 1) {
        currentProcess->Function728730();
    }
    EndDeferredKill(false);
    StopInteraction();
    currentProcess->SetProcessLevelLow();
    ProcessLists::GetSingleton()->Function77a890(ActorHandle(this), PROCESS_TYPE::kLow);
    if (!inCombat && reevaluatePackage) {
        currentProcess->CheckforNewPackage(this, false);
    }

    if (g_dataHandler219ded8 && !g_dataHandler219ded8->IsClearingData() && !gBGSSaveLoadGame->IsSaveGameLoading()) {
        if (reevaluatePackage) {
            currentProcess->CheckforNewPackage(this, false);
        }
        Function6c9ec0(level, PROCESS_TYPE::kLow);
        if (!inCombat && ((Function2e5a50() && HasBoolBit(kForceUpdateQuestTarget)) || g_player3230778->Function749bd0(this))) {
            currentProcess->hourLastProcessed = g_calendar21a05d0->GetHour() - 1.0f;
            ProcessLists::GetSingleton()->Function77a790(GetHandle(), PROCESS_TYPE::kLow);
        }
        boolBits |= 1u << kForceUpdateQuestTarget;
    }
    currentProcess->RefreshHealthAndGhostBits(this);
    RemoveChange(kTempModifiers);
    if (movementController) {
        movementController->motionDrivenControl.Slot02();
        movementController->motionDrivenControl.Slot04();
    }

    const TESObjectCELL* const cell = parentCell;
    if (level <= PROCESS_TYPE::kMiddleHigh && cell && cell->IsRecordFlag13Set()) {
        Repath();
    }
    meleeAttackState = 0;
    Unk_15(false);
    ClearBoolFlag(kIsInKillMove);
    Function6d4c80();
    return true;
}
