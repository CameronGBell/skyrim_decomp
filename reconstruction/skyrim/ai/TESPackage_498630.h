// Source exposure: mixed (community declarations, the contributor-owned pack and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESPackage, TESPackage::~TESPackage, TESPackage::InitializeData, TESPackage::ClearData, TESPackage::Load, TESPackage::SaveGame, TESPackage::LoadGame, TESPackage::Revert, TESPackage::InitItemImpl, TESPackage::GetRefCount, TESPackage::GetObjectTypeName, TESPackage::IsActorAtLocation, TESPackage::IsActorAtSecondLocation, TESPackage::IsActorAtRefTarget, TESPackage::IsTargetAtLocation, TESPackage::IsPackageOwner, TESPackage::packData, TESPackage::data, TESPackage::idleCollection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSIdleCollection, BGSIdleCollection::~BGSIdleCollection, BGSIdleCollection::idleFlags, BGSIdleCollection::idleCount, BGSIdleCollection::idles, BGSIdleCollection::timerCheckForIdle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackageData, TESDialoguePackageData: EXE_RTTI
// TESDialoguePackageData, TESDialoguePackageData::TESDialoguePackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESDialoguePackageData::fFov: SYMBOLS(fo4-pdb)
// TESPackage::Function498630, TESPackage::Function498450, TESPackage::packageData, TESPackage::packageType, TESPackage::unknown20, TESPackage::unknown25, TESPackage::unknown38, TESPackage::unknown50, TESDialoguePackageData::unknown0C, kPackageDialogue, kPackageInGameDialogue: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"
#include "bscore/MemoryManager.h"

constexpr std::uint8_t kPackageDialogue = 15;
constexpr std::uint8_t kPackageInGameDialogue = 28;

class Actor;
class TESDialoguePackageData;
class BGSIdleCollection;

class TESPackageData
{
public:
    virtual ~TESPackageData();
};

class TESDialoguePackageData : public TESPackageData
{
public:
    // Allocates the dialogue package data through the game memory manager.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    TESDialoguePackageData();
    virtual ~TESDialoguePackageData();

    float fFov;  // 08
    std::uint8_t unknown0C[0x24];
};
static_assert(sizeof(TESDialoguePackageData) == 0x30, "TESDialoguePackageData size");

class TESPackage : public TESForm
{
public:
    virtual ~TESPackage() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 0F
    virtual void Revert(BGSLoadFormBuffer* a_buf) ;  // 12
    virtual void InitItemImpl() ;  // 13
    virtual std::uint32_t GetRefCount() const ;  // 2D
    virtual const char* GetObjectTypeName() const ;  // 39
    virtual bool IsActorAtLocation(Actor* a_actor, bool a_arg2, float a_arg3, bool a_arg4);  // 3B
    virtual bool IsActorAtSecondLocation(Actor* a_arg1, Actor* a_arg2, bool a_arg3, float a_arg4, bool a_arg5);  // 3C
    virtual bool IsActorAtRefTarget(Actor* a_actor, std::int32_t a_arg2);  // 3D
    virtual bool IsTargetAtLocation(Actor* a_actor, std::int32_t a_arg2);  // 3E
    virtual bool IsPackageOwner(Actor* a_actor);  // 3F
    void Function498630(float a_value);  // compared: 0x498630
    void Function498450(BaseFormComponent* a_rhs);  // compared: 0x498450

    std::uint8_t unknown20[0x04];  // 20
    std::uint8_t packageType;      // 24
    std::uint8_t unknown25[0x0B];  // 25
    TESPackageData* packageData;  // 30
    std::uint8_t unknown38[0x10];  // 38
    BGSIdleCollection* idleCollection;  // 48
    std::uint8_t unknown50[0x90];  // 50
};
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");
