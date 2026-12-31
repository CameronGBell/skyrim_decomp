// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; permitted symbol-file names through the included TESDataHandler.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorPackage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged header with all its members, skyrim_shared/actors/ActorValueTargetPrefix.h, brings in a second definition of the handle type and the others lack members
// ActorPackage::package, ActorPackage::data, ActorPackage::target, ActorPackage::currentProcedureIndex, ActorPackage::packageStartTime, ActorPackage::modifiedPackageFlag, ActorPackage::modifiedInterruptFlag, ActorPackage::actorPackageFlags, ActorPackage::preferredSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackage, PACKAGE_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackage::IsPackageOwner, TESPackage::packData, PACKAGE_DATA::packFlags, PACKAGE_DATA::packType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x3F
// BGSSaveFormBuffer: EXE_RTTI STANDIN; the class whose member at 0x28 is the form being saved; declared again because the merged headers that have the class with its base and the form bring in a second definition of the buffer class or of TESForm, and the others leave out the base or the form
// BGSSaveFormBuffer::form, BGSSaveFormBuffer::unk18, BGSSaveFormBuffer::unk20: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorPackageData: EXE_RTTI STANDIN; declared again because the merged headers of the class have no slot 5
// ActorPackage::SaveGame, ActorPackageData::GetType, ActorPackageData::SaveGame, ActorPackage::unk00, ActorPackage::unk2C, PACKAGE_DATA::unk05, TESPackage::unk2C, RefrPointer17ebe0, ObjectRefHandle, kNoType, a_buffer, actor, packageType, dataType, savedForm, handle, refr: GUESS(low); the slots 1 and 5 of ActorPackageData are named after what the function does with them
// TESPackage::Slot3B to TESPackage::Slot3E, ActorPackageData::Slot02 to ActorPackageData::Slot04: GUESS(low); virtual slots the function does not call
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESForm, TESForm::formID, TESForm::SaveGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// BGSSaveGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/saveload/BGSSaveGameBuffer.h
// TESDataHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/controls/TESDataHandler.h
// dataHandler: GUESS(low); through skyrim/controls/TESDataHandler.h
// BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSPointerHandleLookup.h
// HandleManager17ebe0: STANDIN GUESS(low); through skyrim_shared/refs/BSPointerHandleLookup.h
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

#include "../../skyrim/controls/TESDataHandler.h"
#include "../saveload/BGSSaveGameBuffer.h"

class BGSSaveFormBuffer;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

struct PACKAGE_DATA
{
    std::uint32_t packFlags;  // 00
    std::int8_t   packType;   // 04
    std::uint8_t  unk05[0x7];  // 05
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

class TESPackage : public TESForm
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual bool IsPackageOwner(Actor* a_actor);  // 3F

    PACKAGE_DATA packData;     // 20
    std::uint8_t unk2C[0xB4];  // 2C
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");
static_assert(offsetof(TESPackage, unk2C) == 0x2C, "TESPackage::unk2C offset");

// Collects what one form saves.
class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    TESForm*      form;   // 28
};
static_assert(offsetof(BGSSaveFormBuffer, form) == 0x28, "BGSSaveFormBuffer::form offset");

class ActorPackageData
{
public:
    virtual ~ActorPackageData();                          // 00
    virtual std::int8_t GetType();                        // 01
    virtual void Slot02();                                // 02
    virtual void Slot03();                                // 03
    virtual void Slot04();                                // 04
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer);  // 05
};

class ActorPackage
{
public:
    // What the save holds in place of a type when nothing of that kind follows.
    static constexpr std::int8_t kNoType = -1;

    void SaveGame(BGSSaveFormBuffer* a_buffer);  // compared: 0x6e0680

    std::uint64_t     unk00;                  // 00
    TESPackage*       package;                // 08
    ActorPackageData* data;                   // 10
    ObjectRefHandle   target;                 // 18
    std::int32_t      currentProcedureIndex;  // 1C
    float             packageStartTime;       // 20
    std::uint32_t     modifiedPackageFlag;    // 24
    std::uint16_t     modifiedInterruptFlag;  // 28
    std::int8_t       actorPackageFlags;      // 2A
    std::int8_t       preferredSpeed;         // 2B
    std::uint32_t     unk2C;                  // 2C
};
static_assert(offsetof(ActorPackage, target) == 0x18, "ActorPackage::target offset");
static_assert(offsetof(ActorPackage, preferredSpeed) == 0x2B, "ActorPackage::preferredSpeed offset");
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");
