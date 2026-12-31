// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source fnv_decomp; the pinned image listing; bscore/AutoMemContext.h, bscore/MemoryManager.h, bsmain/Setting_86b5d0.h, skyrim/ai/TESPackage_680db0.h, skyrim_shared/actors/ActorMover_78fc60.h, skyrim_shared/actors/Actor_180a90.h and unmapped/support/ActorKnowledge_7c3eb0.h, with their sources labelled there).
// Code origin: the bodies named under Adapted bodies are adapted from merged units, the rest is written from the pinned image listing; the steps that build the package follow the merged unit skyrim_shared/actors/Actor_690780
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:75050 resembles Actor::InitiateDialogue (CC0-1.0); read for the names of the steps, its body is not taken over
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (CC0-1.0); nothing was adapted from it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: operator new, from the merged skyrim_shared/refs/ConeProjectile_7e1e60.h; Actor::IsSittingOrSleeping, from the merged skyrim_shared/actors/Actor_679460.cpp
// Actor, ActorState, PackageLocation, ActorMover, TESPackage, PackageTarget, ActorKnowledge, Target7c3eb0, AutoMemContext, SettingT, f, i, package, ActorHandle, AdvanceProcedureIndex, Allocate, BSHandleRefObject, ClearRunOncePackage, ComputeLastTimeProcessed, Copy, CopyAllFlags, CreateRefHandle17e4b0, Function6eab20, Function6f2730, Function6f2750, Function6f72a0, Function6ff550, Function790790, Function791c00, GameSettingCollection, GetActorMover, GetCurrentScene, GetHandle, GetLocationRadius, GetProcessLevel, GetTarget, Instance, IsDead, IsLimbGone, IsOnMount, MemoryManager, ObjectRefHandle, ObjectRefHandlePtr, PACKAGE_DATA, PROCESS_TYPE, PutCreatedPackage, SetLocReference, SetMarkerReserved, SetPackageLocation, SetPackageSecondLocation, SetPackageTarget, SetPackageType, SetRadius, SetTargReference, SetTargType, SetTargValue, a_loc1, a_loc2, currentPackage, currentProcess, data, dialogueItemTarget, g_invalidHandle219e55c, handle, kHigh, kInGameDialogue, kMustComplete, kPackageFlag1, kRefCountMask, packData, packFlags, packTarg, procedureType, refCount, unk15, IsSittingOrSleeping, a_ignoreMount, actorState1, sitSleepState: from skyrim_shared/actors/Actor_180a90.h, skyrim_shared/refs/TESObjectREFR_180a90.h, skyrim_shared/refs/BSPointerHandle_2e7400.h, skyrim/ai/PackageLocation_496dd0.h, skyrim_shared/actors/ActorMover_78fc60.h, skyrim/ai/TESPackage_680db0.h, unmapped/support/ActorKnowledge_7c3eb0.h, bscore/AutoMemContext.h, bscore/MemoryManager.h and bsmain/Setting_86b5d0.h, labelled there
// DialoguePackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SIT_SLEEP_STATE, kNormal, kIsSitting, kIsSleeping: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); with a signed type, as in the merged headers skyrim/controls/WeaponRightSwingHandler.h and skyrim/ai/ActorProcess_722bf0.h
// DialoguePackage::speaker, DialoguePackage::target, a_speaker, a_listener, a_arg3, unkE0, unkE4, unkF0, unkF1, unkF4, unkF8, unkFC: GUESS(low)
// iAISocialDistanceToTriggerEvent, iAIMaxSocialDistanceToTriggerEvent, fSandBoxExtraDialogueRange: OBSERVED; the setting names the image stores with these objects
// ActorHandleOf, a_actor: GUESS(low)
// operator new, a_size: GUESS(low)
// sub_1407186C0: CRASHLOGGER_PDB(59818@2026.10.24)
// IsTryingToEnterFurniture: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// context, detection, distance, extraRange, furniture, kDetectionPriority, kDialogueProcedure, kHeadLimb, kMemContextActor, kMemContextMover, kSeatDistance, knowledge, firstLocation, moverContext, packageTarget, previous, secondLocation, started: GUESS(low)
// Actor::InitiateDialogue, a_target, a_loc1, a_loc2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "bsmain/Setting_86b5d0.h"
#include "skyrim/ai/TESPackage_680db0.h"
#include "skyrim_shared/actors/ActorMover_78fc60.h"
#include "skyrim_shared/actors/Actor_180a90.h"
#include "unmapped/support/ActorKnowledge_7c3eb0.h"

// Packages and their parts live on the game heap.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// The package of somebody who talks to somebody else.
class DialoguePackage : public TESPackage
{
public:
    DialoguePackage(const ActorHandle& a_speaker, const ActorHandle& a_listener, bool a_arg3);  // callee at 0x7b8d70
    ~DialoguePackage() override;  // 00

    std::uint32_t   unkE0;    // E0
    ObjectRefHandle unkE4;    // E4
    ActorHandle     speaker;  // E8
    ActorHandle     target;   // EC
    bool            unkF0;    // F0
    bool            unkF1;    // F1
    std::uint32_t   unkF4;    // F4
    std::uint32_t   unkF8;    // F8
    bool            unkFC;    // FC
};
static_assert(sizeof(DialoguePackage) == 0x100, "DialoguePackage size");

extern SettingT<GameSettingCollection> iAISocialDistanceToTriggerEvent;     // object at 0x209f900
extern SettingT<GameSettingCollection> iAIMaxSocialDistanceToTriggerEvent;  // object at 0x209f918
extern SettingT<GameSettingCollection> fSandBoxExtraDialogueRange;          // object at 0x20a08f0

// The handle of an actor, made in place. An actor whose reference count is zero gets the empty handle.
class ActorHandleOf : public ActorHandle
{
public:
    explicit ActorHandleOf(Actor* a_actor)
    {
        if (a_actor && (a_actor->refCount & BSHandleRefObject::kRefCountMask) == 0) {
            handle = g_invalidHandle219e55c;
        } else {
            CreateRefHandle17e4b0(this, a_actor);
        }
    }
};
static_assert(sizeof(ActorHandleOf) == 0x4, "ActorHandleOf size");

// What an actor does with a seat or a bed; three of the states.
enum class SIT_SLEEP_STATE : std::int32_t
{
    kNormal = 0,
    kIsSitting = 3,
    kIsSleeping = 7
};

// Whether the actor sits or sleeps. One on a mount does not count, unless a_ignoreMount is set.
// The game also has this function by itself, at 0x679460.
inline bool Actor::IsSittingOrSleeping(bool a_ignoreMount) const
{
    if (a_ignoreMount || !IsOnMount()) {
        switch (static_cast<SIT_SLEEP_STATE>(actorState1.sitSleepState)) {
        case SIT_SLEEP_STATE::kNormal:
            return false;
        case SIT_SLEEP_STATE::kIsSitting:
        case SIT_SLEEP_STATE::kIsSleeping:
            return true;
        }
    }
    return false;
}
