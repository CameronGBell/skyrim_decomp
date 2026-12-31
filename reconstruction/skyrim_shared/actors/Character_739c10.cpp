// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source, the Fallout 4 decompilation; the pinned image listing).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x739c10 Character::InitiateSpectator
// Adapted bodies: Character::InitiateSpectator from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1128 Actor::InitiateSpectator
#include "Character_739c10.h"

// The same number as a handle of a reference.
inline ObjectRefHandle AsReferenceHandle(const ActorHandle& a_handle)
{
    ObjectRefHandle handle;
    handle.handle = a_handle.handle;
    return handle;
}

// Makes the actor stop what it does and watch the combatant fight, unless its state or package forbids that.
void Character::InitiateSpectator(Actor* a_combatant)
{
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> target(GetCurrentTarget());
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> commandingActor(
        AsReferenceHandle(GetCommandingActor()));

    if ((GetCurrentPackage() && GetCurrentPackage()->packType == kSpectatorPackageType) || IsInCombat() || commandingActor) {
        return;
    }
    if (IsInDialogue() && target && target == g_actor31df300) {
        return;
    }

    const std::int32_t sitSleepState = actorState1.sitSleepState;
    if (sitSleepState != static_cast<std::int32_t>(SIT_SLEEP_STATE::kNormal) &&
        sitSleepState != static_cast<std::int32_t>(SIT_SLEEP_STATE::kIsSitting) &&
        sitSleepState != static_cast<std::int32_t>(SIT_SLEEP_STATE::kIsSleeping)) {
        return;
    }
    if (Function674970(2)) {
        return;
    }
    AIProcess* const process = currentProcess;
    if (!process) {
        return;
    }

    if (objectReference) {
        TESPackage* const overridePackage = objectReference->Function3be960(this);
        if (overridePackage) {
            EndInterruptPackage(false);
            overridePackage->InitializeChosenPackage(this);
            currentProcess->SetCurrentPackage(overridePackage, this);
            if (overridePackage->packType == kTrespassPackageType) {
                if (ActorPackageData* const data = currentProcess->currentPackage.data) {
                    BGSPackageDataList& dataList = data->dataList;
                    dataList.RemapInterruptData(0, 0, a_combatant->CreateRefHandle());
                }
            }
            return;
        }
    }

    const TESPackage* const runOncePackage = process->GetRunOncePackage();
    if (runOncePackage && runOncePackage->BlocksSpectating()) {
        return;
    }
    const TESPackage* const runningPackage = process->currentPackage.package;
    if (runningPackage && runningPackage->BlocksSpectating()) {
        return;
    }

    currentProcess->ClearRunOncePackage(this);
    currentProcess->ClearActionHeadTrackTarget(true);
    if (IsSittingOrSleeping(false)) {
        InitiateGetUpPackage();
    }

    TESPackage* const package = new SpectatorPackage();
    currentProcess->ComputeLastTimeProcessed();
    if (GetCurrentPackage()) {
        package->CopyAllFlags(GetCurrentPackage());
    }
    if (IsRunningInterruptPackage()) {
        EndInterruptPackage(false);
    }
    currentProcess->SavePackageToExtraData(this);
    PutCreatedPackage(package, false, true);
    StopMovement();
    if (BGSScene* const scene = GetCurrentScene()) {
        scene->EvaluateProgressionFlag(this, ACTOR_ACTION_TYPE::kSpectate, false);
    }
}
