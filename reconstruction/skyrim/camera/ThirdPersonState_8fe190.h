// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim/camera/TESCameraState.h for TESCameraState.
// ThirdPersonState, ThirdPersonState::LoadGame, ThirdPersonState::~ThirdPersonState, ThirdPersonState::Begin, ThirdPersonState::CanProcess, ThirdPersonState::End, ThirdPersonState::Update, ThirdPersonState::GetRotation, ThirdPersonState::ProcessButton, ThirdPersonState::GetTranslation, ThirdPersonState::SaveGame, ThirdPersonState::Revert, ThirdPersonState::SetCameraHandle, ThirdPersonState::Unk_0A, ThirdPersonState::ProcessWeaponDrawnChange, ThirdPersonState::GetFreeRotationMode, ThirdPersonState::SetFreeRotationMode, ThirdPersonState::UpdateRotation, ThirdPersonState::HandleLookInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InputEvent, ButtonEvent, PlayerControlsData, BGSSaveFormBuffer, RefHandle, NiPoint2: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadFormBuffer::LoadDataEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; takes data, size and endian width in the listing
// BGSLoadFormBuffer::ReadBSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk5C, unk60, unk64, unk68, unk6C, unk70, unk74, unk78, unk84, unkA8, unkD4, unkDC: GUESS(low); named by the offsets the loads and copies touch
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim/camera/TESCameraState.h"
#include "../../bscore/BSFixedString.h"

class InputEvent;
class ButtonEvent;
class PlayerControlsData;
class BGSSaveFormBuffer;
class RefHandle;
class NiPoint2;

template <class T>
class BSTSmartPointer
{
public:
    T* ptr;
};

class BGSLoadFormBuffer
{
public:
    virtual ~BGSLoadFormBuffer();
    virtual std::uint8_t GetVersion();
    void                 LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_endian);
    void                 ReadBSFixedString(BSFixedString& a_name);
};

class ThirdPersonState : public TESCameraState
{
public:
    virtual ~ThirdPersonState() ;  // 00
    virtual void Begin() ;  // 01
    virtual bool CanProcess(InputEvent* a_event) ;  // 01
    virtual void End() ;  // 02
    virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState) ;  // 03
    virtual void GetRotation(NiQuaternion& a_rotation) ;  // 04
    virtual void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_movementData) ;  // 04
    virtual void GetTranslation(NiPoint3& a_translation) ;  // 05
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 06
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // compared: 0x8fe190  // slot 07
    virtual void Revert(BGSLoadFormBuffer* a_buf) ;  // 08
    virtual void SetCameraHandle(RefHandle& a_handle);  // 09
    virtual void Unk_0A(void);  // 0A
    virtual void ProcessWeaponDrawnChange(bool a_drawn);  // 0B
    virtual bool GetFreeRotationMode() const;  // 0C
    virtual void SetFreeRotationMode(bool a_weaponSheathed);  // 0D
    virtual void UpdateRotation();  // 0E
    virtual void HandleLookInput(const NiPoint2& a_input);  // 0F

    std::uint8_t unknown20[0x3C];  // 20
    std::uint32_t unk5C;           // 5C
    std::uint32_t unk60;           // 60
    std::uint32_t unk64;           // 64
    std::uint32_t unk68;           // 68
    std::uint32_t unk6C;           // 6C
    std::uint32_t unk70;           // 70
    std::uint32_t unk74;           // 74
    std::uint32_t unk78;           // 78
    std::uint8_t  unknown7C[0x8];  // 7C
    std::uint32_t unk84;           // 84
    std::uint8_t  unknown88[0x20]; // 88
    BSFixedString unkA8;           // A8
    std::uint8_t  unknownB0[0x24]; // B0
    std::uint32_t unkD4[2];        // D4
    std::uint8_t  unkDC;           // DC
    std::uint8_t  unknownDD[0xB];  // DD
};
static_assert(sizeof(ThirdPersonState) == 0xE8, "ThirdPersonState size");
