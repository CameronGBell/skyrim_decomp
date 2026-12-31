// Source exposure: mixed (public community declarations and the pinned image listing).
// Code origin: tailored declarations for the locally observed camera update and actor handle lifetime.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ThirdPersonState, ThirdPersonState::UpdateRotation, TESCameraState, PlayerInputHandler, TESCamera, PlayerCamera, TESForm, TESObjectREFR, Actor, Actor::GetHeading, Character, PlayerCharacter, NiRefObject, NiRefObject::DeleteThis, BSHandleRefObject, NiQuaternion, rotation, targetYaw, currentYaw, freeRotation, applyOffsets, GetFreeRotationMode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint2, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// ThirdPersonState::UpdateRotation, rotation, targetYaw, currentYaw, freeRotation, applyOffsets: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::GetRotationX: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ActorPointer, Function6abb10, Function8fb240, NiQuaternion::FromEulerAnglesXYZ, PlayerCharacter::singleton, unknown layout members and earlier unmodeled vtable signatures: GUESS(low)
// NiRefObject::refCount: GUESS(low); local spelling of the community reference counter.
// TESCameraState::~TESCameraState, TESCameraState::Begin, TESCameraState::End, TESCameraState::Update, TESCameraState::GetRotation, TESCameraState::GetTranslation, TESCameraState::SaveGame, TESCameraState::LoadGame, TESCameraState::Revert, TESCameraState::camera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ThirdPersonState::SetCameraHandle, ThirdPersonState::Unk_0A, ThirdPersonState::ProcessWeaponDrawnChange, ThirdPersonState::SetFreeRotationMode, ThirdPersonState::HandleLookInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveFormBuffer, BGSLoadFormBuffer, BSTSmartPointer, BSHandleRefObject::kRefCountMask, NiQuaternion::w, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::~NiRefObject, TESForm::~TESForm, TESCamera::~TESCamera, PlayerInputHandler::~PlayerInputHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community type is an integer alias, declared here as an incomplete class
// TESForm::Unk_01..Unk_3A, TESObjectREFR::Unk_3B..Unk_A1, Actor::Unk_A2..Unk_A3, unknown08, unknown18, unknown30, unknown5C, unknown84, unknownDC: GUESS(low)
// ignoreRaceSettings, target, nextState, value, buffer, handle, drawn, enabled, input (parameter names): GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "TESObjectREFR_8f3770.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class NiQuaternion
{
public:
    float w, x, y, z;
    void FromEulerAnglesXYZ(float pitch, float roll, float yaw);
};

class Actor : public TESObjectREFR
{
public:
    virtual void Unk_A2();
    virtual void Unk_A3();
    virtual float GetHeading(bool ignoreRaceSettings) const;
    bool Function6abb10() const;
};

class Character : public Actor
{
public:
    float GetRotationX() const;
};

class PlayerCharacter : public Character
{
public:
    static PlayerCharacter* singleton;
};

class PlayerCamera : public TESCamera
{
public:
    bool Function8fb240(ActorPointer& target) const;
};

template <class T> class BSTSmartPointer;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class RefHandle;

class TESCameraState
{
public:
    virtual ~TESCameraState();
    virtual void Begin();
    virtual void End();
    virtual void Update(BSTSmartPointer<TESCameraState>& nextState);
    virtual void GetRotation(NiQuaternion& value);
    virtual void GetTranslation(NiPoint3& value);
    virtual void SaveGame(BGSSaveFormBuffer* buffer);
    virtual void LoadGame(BGSLoadFormBuffer* buffer);
    virtual void Revert(BGSLoadFormBuffer* buffer);
    std::uint64_t unknown08;
    TESCamera* camera;
    std::uint64_t unknown18;
};

class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();
    std::uint64_t unknown08;
};

class ThirdPersonState : public TESCameraState, public PlayerInputHandler
{
public:
    virtual void SetCameraHandle(RefHandle& handle);
    virtual void Unk_0A();
    virtual void ProcessWeaponDrawnChange(bool drawn);
    virtual bool GetFreeRotationMode() const;
    virtual void SetFreeRotationMode(bool enabled);
    virtual void UpdateRotation();
    virtual void HandleLookInput(const NiPoint2& input);

    std::uint8_t unknown30[0x4C - 0x30];
    NiQuaternion rotation;
    std::uint8_t unknown5C[0x7C - 0x5C];
    float targetYaw;
    float currentYaw;
    std::uint8_t unknown84[0xD4 - 0x84];
    NiPoint2 freeRotation;
    std::uint8_t unknownDC[5];
    bool applyOffsets;
};

static_assert(sizeof(TESForm) == 0x20, "TESForm base extent");
static_assert(sizeof(BSHandleRefObject) == 0x10, "handle reference base extent");
static_assert(offsetof(ThirdPersonState, rotation) == 0x4C, "camera quaternion offset");
static_assert(offsetof(ThirdPersonState, targetYaw) == 0x7C, "camera target yaw offset");
static_assert(offsetof(ThirdPersonState, currentYaw) == 0x80, "camera current yaw offset");
static_assert(offsetof(ThirdPersonState, freeRotation) == 0xD4, "free rotation offset");
static_assert(offsetof(ThirdPersonState, applyOffsets) == 0xE1, "offset enable flag");
