// Source exposure: mixed (community declarations; the merged unit PlayerCamera_8f8c70 and its header; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCamera, TESCamera, TESCameraState, FirstPersonState, ThirdPersonState, NiPoint2, NiPoint2::x, NiPoint2::y: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CameraState, kFirstPerson, kThirdPerson, kTotal, TESCameraState::id, TESCamera::currentState, PlayerCamera::cameraTarget, PlayerCamera::cameraStates, PlayerCamera::yaw, FirstPersonState::sittingRotation, ThirdPersonState::freeRotation, PlayerCamera::unk120: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCamera::UpdateYawFromTarget, IsThirdPersonOrLater, a_state, unk08, unk1C, unk20, unk30, unk38, unk40: GUESS(low)
// Actor::GetHeading: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "../../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

struct NiPoint2
{
    float x;  // 00
    float y;  // 04
};

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

enum class CameraState : std::uint32_t
{
    kFirstPerson = 0,
    kThirdPerson = 9,
    kTotal = 13
};

class TESCameraState
{
public:
    virtual ~TESCameraState();  // 00

    std::uint8_t  unk08[0x10];  // 08
    CameraState   id;           // 18
    std::uint32_t unk1C;        // 1C
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

class FirstPersonState : public TESCameraState
{
public:
    std::uint8_t unk20[0x48];      // 20
    float        sittingRotation;  // 68
};
static_assert(offsetof(FirstPersonState, sittingRotation) == 0x68, "FirstPersonState::sittingRotation offset");

class ThirdPersonState : public TESCameraState
{
public:
    std::uint8_t unk20[0xB4];   // 20
    NiPoint2     freeRotation;  // D4
};
static_assert(offsetof(ThirdPersonState, freeRotation) == 0xD4, "ThirdPersonState::freeRotation offset");

class TESCamera
{
public:
    virtual ~TESCamera();  // 00

    std::uint8_t    unk08[0x20];   // 08
    TESCameraState* currentState;  // 28
    std::uint64_t   unk30;         // 30
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

class PlayerCamera : public TESCamera
{
public:
    void UpdateYawFromTarget();  // compared: 0x8f8ca0

    std::uint32_t          unk38;                                                   // 38
    BSPointerHandle<Actor> cameraTarget;                                            // 3C
    std::uint8_t           unk40[0x78];                                             // 40
    TESCameraState*        cameraStates[static_cast<std::size_t>(CameraState::kTotal)];  // B8
    std::uint8_t           unk120[0x34];                                            // 120
    float                  yaw;                                                     // 154
};
static_assert(offsetof(PlayerCamera, cameraTarget) == 0x3C, "PlayerCamera::cameraTarget offset");
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "PlayerCamera::cameraStates offset");
static_assert(offsetof(PlayerCamera, yaw) == 0x154, "PlayerCamera::yaw offset");
