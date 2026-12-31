// Source exposure: mixed (public community declarations, community PDB layouts, and the pinned image listing).
// Code origin: minimal layout declarations from the cited public sources and pinned local observations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// FurnitureCameraState, FurnitureCameraState::Begin: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// TESCameraState, TESCameraState::camera, TESCameraState::Begin, TESCamera, PlayerCamera, PlayerCamera::allowAutoVanityMode, TESForm, TESObjectREFR, Actor, Actor::GetHeading, Actor::SetRotationX, NiRefObject, NiRefObject::DeleteThis, BSHandleRefObject, BSHandleRefObject::kRefCountMask, ActorState1, ActorState1::sitSleepState, SIT_SLEEP_STATE, kNormal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::~NiRefObject, TESForm::~TESForm, TESCamera::~TESCamera, TESCameraState::~TESCameraState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The CrashLogger PDB corroborates the accessed layouts.
// ActorState1, ActorState1::sitSleepState, Actor, PlayerCamera: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorPointer, ActorPointer::~ActorPointer, ActorPointer::pointer, Actor::actorState, NiRefObject::refCount, PlayerCamera::Function8fb240, PlayerCamera::SetAllowAutoVanityMode, FurnitureCameraState::furnitureYaw, FurnitureCameraState::savedAutoVanityMode, furnitureCameraPitch: GUESS(low)
// TESForm::unknown08, ActorState1::unknown00, ActorState1::unknown18, Actor::unknown30, PlayerCamera::unknown08, TESCameraState::unknown08, TESCameraState::unknown18, FurnitureCameraState::unknown24: GUESS(low)
// TESForm::Unk_01..Unk_3A, TESObjectREFR::Unk_3B..Unk_A1, Actor::Unk_A2..Unk_A3: GUESS(low)
// ignoreRaceSettings, SetRotationX::angle, target, allow (parameter names): GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "TESObjectREFR_8f3770.h"

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kNormal = 0
};

struct ActorState1
{
    std::uint32_t unknown00 : 14;
    SIT_SLEEP_STATE sitSleepState : 4;
    std::uint32_t unknown18 : 14;
};

class Actor : public TESObjectREFR
{
public:
    virtual void Unk_A2();
    virtual void Unk_A3();
    virtual float GetHeading(bool ignoreRaceSettings) const;
    void SetRotationX(float angle);

    std::uint8_t unknown30[0xC8 - 0x30];
    ActorState1 actorState;
};

class PlayerCamera : public TESCamera
{
public:
    bool Function8fb240(ActorPointer& target) const;
    void SetAllowAutoVanityMode(bool allow);

    std::uint8_t unknown08[0x160 - 0x08];
    bool allowAutoVanityMode;
};

class TESCameraState
{
public:
    virtual ~TESCameraState();
    virtual void Begin();

    std::uint64_t unknown08;
    TESCamera* camera;
    std::uint64_t unknown18;
};

class FurnitureCameraState : public TESCameraState
{
public:
    void Begin() override;

    float furnitureYaw;
    std::uint8_t unknown24[0x3E - 0x24];
    bool savedAutoVanityMode;
};

extern const float furnitureCameraPitch;

static_assert(sizeof(TESForm) == 0x20, "TESForm base extent");
static_assert(sizeof(BSHandleRefObject) == 0x10, "handle reference base extent");
static_assert(offsetof(Actor, actorState) == 0xC8, "actor posture word offset");
static_assert(offsetof(PlayerCamera, allowAutoVanityMode) == 0x160, "vanity mode offset");
static_assert(offsetof(TESCameraState, camera) == 0x10, "camera pointer offset");
static_assert(offsetof(FurnitureCameraState, furnitureYaw) == 0x20, "furniture yaw offset");
static_assert(offsetof(FurnitureCameraState, savedAutoVanityMode) == 0x3E, "saved vanity mode offset");
