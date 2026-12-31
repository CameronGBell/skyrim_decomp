// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names; the included skyrim_shared/forms/TESBoundAnimObject.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; class views follow the shared headers and the task symbol index.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/forms/TESBoundAnimObject.h for TESBoundAnimObject.
// BGSTalkingActivator, BGSTalkingActivator::~BGSTalkingActivator, BGSTalkingActivator::InitializeData, BGSTalkingActivator::Load, BGSTalkingActivator::SaveGame, BGSTalkingActivator::LoadGame, BGSTalkingActivator::Revert, BGSTalkingActivator::InitItemImpl, BGSTalkingActivator::GetDangerous, BGSTalkingActivator::Activate, BGSTalkingActivator::SetObjectVoiceType, BGSTalkingActivator::GetObjectVoiceType, BGSTalkingActivator::GetReflectedByAutoWater, TESObjectACTI::~TESObjectACTI, TESObjectACTI::InitializeData, TESObjectACTI::ClearData, TESObjectACTI::Load, TESObjectACTI::SaveGame, TESObjectACTI::LoadGame, TESObjectACTI::InitItemImpl, TESObjectACTI::GetIgnoredBySandbox, TESObjectACTI::IsWater, TESObjectACTI::Activate, TESObjectACTI::GetWaterType, TESObjectACTI::GetActivateText, TESObjectACTI::CalculateDoFavor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectACTI, BGSVoiceType, TESWaterForm, BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSTalkingActivator::ReadFromFileStream_140212B20: CRASHLOGGER_PDB(59818@2026.10.24)
// ByteOrder, Swap: from bscore/ByteOrder.h, labelled there
// unknown30, unknownC8, unkD0, unk2E9: GUESS(low)
// TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the three methods and the flag byte the body reads are declared
// TESFile::GetCurrentSubRecordType, TESFile::ReadData, TESFile::SeekNextSubrecord: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectACTI::InitBase267200, TESObjectACTI::LoadChunk279900, SetInitialized: GUESS(low); member names read from the task symbol index
// TESBoundAnimObject, TESBoundObject: from skyrim_shared/forms/TESBoundAnimObject.h, labelled there
// unk000, a_buf, a_size, a_mod, a_targetRef, a_activatorRef, a_arg3, a_object, a_targetCount, a_activator, a_dst, a_arg2, a_toActivate, a_file, a_arg4, a_voiceType, a_form, a_set: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/forms/TESBoundAnimObject.h"

class BGSVoiceType;
class TESWaterForm;
class BSString;

class TESFile
{
public:
    std::uint32_t GetCurrentSubRecordType();
    bool          ReadData(void* a_buf, std::uint32_t a_size);
    bool          SeekNextSubrecord();

    // unk000: bytes up to the flag the loader tests
    std::uint8_t unk000[0x2E9];  // 000
    // unk2E9: set on files whose subrecord payload is byte-swapped
    std::uint8_t unk2E9;  // 2E9
};
static_assert(offsetof(TESFile, unk2E9) == 0x2E9, "TESFile flag offset");

void SetInitialized(TESForm* a_form, bool a_set);

class TESObjectACTI : public TESBoundAnimObject
{
public:
    virtual ~TESObjectACTI() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 0F
    virtual void InitItemImpl() ;  // 13
    virtual bool GetIgnoredBySandbox() const ;  // 22
    virtual bool IsWater() const ;  // 2A
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) ;  // 37
    virtual TESWaterForm* GetWaterType() const ;  // 3D
    virtual bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst) ;  // 4C
    virtual bool CalculateDoFavor(Actor* a_activator, bool a_arg2, TESObjectREFR* a_toActivate, float a_arg3) ;  // 4D
    std::uint8_t unknown30[0x98];  // 30

    void InitBase267200(TESFile* a_file);
    void LoadChunk279900(TESFile* a_file);
};
static_assert(sizeof(TESObjectACTI) == 0xC8, "TESObjectACTI size");

class BGSTalkingActivator : public TESObjectACTI
{
public:
    virtual ~BGSTalkingActivator() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 0F
    virtual void Revert(BGSLoadFormBuffer* a_buf) ;  // 12
    virtual void InitItemImpl() ;  // 13
    virtual bool GetDangerous() const ;  // 1B
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_arg4, std::int32_t a_targetCount) ;  // 37
    virtual void SetObjectVoiceType(BGSVoiceType* a_voiceType) ;  // 48
    virtual BGSVoiceType* GetObjectVoiceType() const ;  // 49
    virtual bool GetReflectedByAutoWater();  // 53
    bool ReadFromFileStream_140212B20(TESFile* a_file);  // compared: 0x267200

    // unknownC8: bytes before the VNAM destination
    std::uint8_t unknownC8[8];  // C8
    // unkD0: the VNAM value widened to eight bytes
    std::uint64_t unkD0;  // D0
};
static_assert(sizeof(BGSTalkingActivator) == 0xD8, "BGSTalkingActivator size");
