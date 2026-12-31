// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through skyrim_shared/forms/TESForm.h, bscore/BSTArray.h and skyrim_shared/refs/BSPointerHandleLookup.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSScene, BGSScene::phases, BGSScene::actors, BGSScene::actorFlags, BGSScene::actorProgressionFlags, BGSScene::actions, BGSScene::parentQuest, BGSSceneAction, BGSSceneAction::GetType, BGSSceneAction::Type, BGSSceneAction::kPackage, BGSSceneAction::actorID, BGSSceneAction::startPhase, BGSSceneAction::endPhase, BGSSceneAction::flags, BGSSceneAction::unk14: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, TESObjectREFR::GetCurrentScene, TESObjectREFR::SetCurrentScene, ObjectRefHandle, TESQuest, MenuTopicManager, MenuTopicManager::speaker, BSContainer::ForEachResult, BSContainer::ForEachResult::kStop, BSContainer::ForEachResult::kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESQuest::CreateRefHandleByAliasID: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSScene::PhaseActionFunctor3a97a0, BGSScene::PhaseActionFunctor3a97a0::scene, BGSScene::PhaseActionFunctor3a97a0::phase, BGSScene::PhaseActionFunctor3a97a0::phaseComplete, BGSScene::PhaseActionFunctor3a97a0::operator(), BGSScene::Function3a7630, BGSSceneAction::Function3ab0f0, BGSSceneAction::kStarted, BGSSceneAction::kFinished, MenuTopicManager::unk00, g_menuTopicManager31df408: GUESS(low)
// BGSSceneAction::Slot01 to BGSSceneAction::Slot06, BGSSceneAction::Slot08 to BGSSceneAction::Slot13, TESObjectREFR::Slot3B to TESObjectREFR::Slot49: GUESS(low); slots named by number
// TESForm, BaseFormComponent: from skyrim_shared/forms/TESForm.h, labelled there; BSTArray: from bscore/BSTArray.h, labelled there
// BSHandleRefObject, NiPointer, NiPointer::get, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, HandleManager17ebe0::GetSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h and skyrim_shared/refs/BSHandleRefObject.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../forms/TESForm.h"
#include "../refs/BSPointerHandleLookup.h"

class BGSScene;

namespace BSContainer
{
    enum class ForEachResult : std::uint32_t
    {
        kStop = 0,
        kContinue = 1
    };
}

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void      Slot3B();
    virtual void      Slot3C();
    virtual void      Slot3D();
    virtual void      Slot3E();
    virtual void      Slot3F();
    virtual void      Slot40();
    virtual void      Slot41();
    virtual void      Slot42();
    virtual void      Slot43();
    virtual void      Slot44();
    virtual void      Slot45();
    virtual void      Slot46();
    virtual void      Slot47();
    virtual void      Slot48();
    virtual void      Slot49();
    // 4A
    virtual BGSScene* GetCurrentScene() const;
    // 4B
    virtual void      SetCurrentScene(BGSScene* scene);
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class TESQuest
{
public:
    ObjectRefHandle& CreateRefHandleByAliasID(ObjectRefHandle& handle, std::uint32_t aliasID);
};

class MenuTopicManager
{
public:
    // 00
    std::uint64_t   unk00[0xD];
    // 68
    ObjectRefHandle speaker;
};

extern MenuTopicManager* g_menuTopicManager31df408;

class BGSSceneAction
{
public:
    enum class Type : std::uint32_t
    {
        kPackage = 1
    };

    // Bits of unk14 as this code uses them.
    enum : std::uint8_t
    {
        kStarted = 1 << 0,
        kFinished = 1 << 1
    };

    virtual ~BGSSceneAction();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    // 05
    virtual bool Slot05();
    virtual void Slot06();
    // 07
    virtual Type GetType() const;
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    // 10
    virtual void Slot10(BGSScene* scene);
    // 11
    virtual void Slot11(BGSScene* scene);
    // 12
    virtual void Slot12(BGSScene* scene);
    // 13
    virtual void Slot13(BGSScene* scene);

    // Whether the phase lies in this action's phase range (a unit of its own).
    bool Function3ab0f0(std::uint32_t phaseIndex);

    // 08
    std::uint32_t actorID;
    // 0C
    std::uint16_t startPhase;
    // 0E
    std::uint16_t endPhase;
    // 10
    std::uint32_t flags;
    // 14
    std::uint8_t  unk14;
};

class BGSScene : public TESForm
{
public:
    // Brings each action of the scene up to date with the scene's current phase.
    struct PhaseActionFunctor3a97a0
    {
        BSContainer::ForEachResult operator()(BGSSceneAction* action);

        // 00
        BGSScene*     scene;
        // 08
        std::uint32_t phase;
        // 0C
        bool          phaseComplete;
    };

    // Tests one flag bit of the scene's entry for an actor (a unit of its own).
    bool Function3a7630(TESObjectREFR* actor, std::uint32_t flagBit);

    // 20
    BSTArray<void*>           phases;
    // 38
    BSTArray<FormID>          actors;
    // 50
    BSTArray<std::uint32_t>   actorFlags;
    // 68
    BSTArray<std::uint32_t>   actorProgressionFlags;
    // 80
    BSTArray<BGSSceneAction*> actions;
    // 98
    TESQuest*                 parentQuest;
};
static_assert(offsetof(BGSScene, parentQuest) == 0x98, "parent quest offset");
