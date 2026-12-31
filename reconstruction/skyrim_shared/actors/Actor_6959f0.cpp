// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; Fallout 4 PDB names through a merged header; sibling sources f3_decomp and f4_decomp; a fo4-private name and an Address Library name through merged units; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_a_f4.cpp:820 resembles MovetoMiddleLow (the step to the low level of the later game; opened after the body had matched, for the names of the callees only; no body text was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast.json
// kProcessLevelMemoryContext, context, locker, running, oldLevel, damage, checkPackage, inCombat, processLists, cell: GUESS(low)
// 0x6959f0 Actor::MovetoMiddleLow
// CI hash: 0x6959f0 ?MovetoMiddleLow@Actor@@UEAA_NXZ
// Adapted bodies: none
#include "Actor_6959f0.h"

namespace
{
constexpr std::uint32_t kProcessLevelMemoryContext = 0x72;
}

// Moves the actor to the middle-low process level while the process level lock is held: ends what only a closer actor
// does, takes the actor off the list of its old level and puts it on the middle-low one. Always returns true.
bool Actor::MovetoMiddleLow()
{
    AutoMemContext  context(kProcessLevelMemoryContext);
    BSSpinLockGuard locker(g_processLevelLock3242780);

    Unk_14(SIT_SLEEP_STATE::kNormal);

    if (currentProcess) {
        if (currentProcess->GetLevel() == PROCESS_TYPE::kMiddleLow) {
            return true;
        }
        if (currentProcess->GetLevel() == PROCESS_TYPE::kHigh) {
            PauseCurrentDialogue();
            Function6a0ee0();
            RemoveFarSkinObject();
            currentProcess->Function7022e0();
            extraList.Function16edb0();
            boolFlags &= ~kInRandomScene;
        }
    }

    if (currentProcess) {
        currentProcess->ActivateLastExteriorDoor(this);
        const TESPackage* const running = currentProcess->GetPackageThatIsRunning();
        if (running && ((running->GetPackageType() == PACKAGE_TYPE::kInGameDialogue && currentProcess->IsTalkingToPlayer()) ||
                           running->GetPackageType() == PACKAGE_TYPE::kTrespass)) {
            EndInterruptPackage(false);
        }
    }

    InterruptCast(false);
    if (voiceTimer > 0.0f) {
        UpdateVoiceTimer(true);
    }

    // NOTE: original tests the process in some places and uses it untested in others.
    const PROCESS_TYPE oldLevel = GetProcessLevel();
    DispelPermanentMagic(true, true, true, true);
    if (oldLevel == PROCESS_TYPE::kHigh || oldLevel == PROCESS_TYPE::kMiddleHigh) {
        UnloadPermanentMagic();
    }
    Dispel(false);

    if (GetLifeState() == ACTOR_LIFE_STATE::kDying) {
        DoDeathStuff();
        currentProcess->FinishDying(this);
    } else if (IsDead(false) && currentProcess && currentProcess->GetLevel() == PROCESS_TYPE::kHigh) {
        SetHavokDeath(true);
    }

    g_processLists219e570->RemoveReference(ActorHandle(this), oldLevel);
    g_processLists219e570->RemoveAliveActor(ActorHandle(this));

    if (!g_dataHandler219ded8->IsClearingData() && IsRunningPackageType(PACKAGE_TYPE::kWander)) {
        currentProcess->SetProcedureIndexRunning(0);
    }

    if (GetLifeState() == ACTOR_LIFE_STATE::kEssentialDown) {
        SetLifeState(ACTOR_LIFE_STATE::kAlive);
        if (!g_dataHandler219ded8->IsClearingData()) {
            const float damage = GetActorValueModifier(ACTOR_VALUE_MODIFIER::kDamage, kHealth);
            if (damage < 0.0f) {
                RestoreActorValue(kHealth, 1.0f - damage);
            }
        }
        boolFlags &= ~kInBleedoutAnimation;
    }

    const bool checkPackage = currentProcess ? currentProcess->Function6f7190() : false;
    boolFlags &= ~kGettingOnOffMount;
    if (currentProcess && currentProcess->IsHighOrMiddleHigh()) {
        currentProcess->ClearMountDismountTimer();
    }

    EndDeferredKill(false);
    StopInteraction78d010();
    currentProcess->SetProcessLevelMiddleLow();

    const bool inCombat = IsInCombat();
    if (currentProcess && currentProcess->package && currentProcess->package->IsInterruptPackage() && !inCombat &&
        !IsRunningPackageType(PACKAGE_TYPE::kAlarm)) {
        EndInterruptPackage(false);
    }
    if (currentProcess && currentProcess->GetOccupiedFurniture()) {
        currentProcess->ClearFurniture(this);
    }

    g_processLists219e570->AddReference(ActorHandle(this), PROCESS_TYPE::kMiddleLow);
    if (!inCombat && checkPackage) {
        currentProcess->CheckforNewPackage(this, false);
    }

    if (g_dataHandler219ded8 && !g_dataHandler219ded8->IsClearingData()) {
        if (checkPackage) {
            currentProcess->CheckforNewPackage(this, false);
        }
        HandleCombatProcessLevelChange(oldLevel, PROCESS_TYPE::kMiddleLow);
        if (!inCombat && ((GetQuestObject() && TestBit(boolBits, kForceUpdateQuestTargetBit)) ||
                             g_player3230778->IsActorFollowingPlayer(this))) {
            currentProcess->hourLastProcessed = g_calendar21a05d0->GetHour() - 1.0f;
            ProcessLists* const processLists = g_processLists219e570;
            processLists->AddReferenceUnique(GetActorHandle(), PROCESS_TYPE::kMiddleLow);
        }
        boolBits |= kForceUpdateQuestTarget;
    }

    currentProcess->CheckCachedValueFlags(this);
    if (movementController) {
        movementController->Unk_02();
        movementController->Unk_04();
    }

    const TESObjectCELL* const cell = parentCell;
    if (oldLevel <= PROCESS_TYPE::kMiddleHigh && cell && TestBit(cell->formFlags, TESObjectCELL::kFormFlagBit13)) {
        Repath();
    }

    ClearMagicCasters();
    actorState1.meleeAttackState = 0;
    Unk_15(false);
    boolFlags &= ~kIsInKillMove;
    return true;
}
