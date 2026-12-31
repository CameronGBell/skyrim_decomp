// Source exposure: mixed (pinned image, community names, CrashLogger names and sibling symbol map via TESForm_262b20.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/forms/TESForm_262b20.h for TESForm.
// TESPackage, TESPackage::SaveGame, TESPackage::~TESPackage, TESPackage::InitializeData, TESPackage::ClearData, TESPackage::Load, TESPackage::LoadGame, TESPackage::Revert, TESPackage::InitItemImpl, TESPackage::GetRefCount, TESPackage::GetObjectTypeName, TESPackage::IsActorAtLocation, TESPackage::IsActorAtSecondLocation, TESPackage::IsActorAtRefTarget, TESPackage::IsTargetAtLocation, TESPackage::IsPackageOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseData_20, PackageData_30, PackageLocationData_38, PackageTargetData_40, procedureType, refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// TESPackageData, TESPackageTargetData: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/forms/TESForm_262b20.h"

class Actor;
class BGSSaveFormBuffer;

// Minimal stand-ins for the package sub-objects the SaveGame body touches.
// SaveGame: GUESS(low); method names follow the call shape, real names unknown.
class TESPackageData
{
public:
    virtual ~TESPackageData();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);  // 04
};

// PackageLocation::SaveGame: GUESS(low); direct callee at 0x4A5300.
class PackageLocation
{
public:
    void SaveGame(BGSSaveFormBuffer* a_buf);
};

// TESPackage::TargetData::SaveGame: GUESS(low); direct callee at 0x4A6380.
class TESPackageTargetData
{
public:
    void SaveGame(BGSSaveFormBuffer* a_buf);
};

class TESPackage : public TESForm
{
public:
    virtual ~TESPackage() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);  // compared: 0x49d500  // slot 0E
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

    std::uint8_t baseData20[0xC];            // 20
    std::uint32_t unk2C;                     // 2C
    TESPackageData* packData30;              // 30
    PackageLocation* packLoc;                // 38
    TESPackageTargetData* packTarg;          // 40
    std::uint8_t unk48[0x90];                // 48
    std::uint32_t procedureType;             // D8
    std::uint32_t refCount;                  // DC
};
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");
