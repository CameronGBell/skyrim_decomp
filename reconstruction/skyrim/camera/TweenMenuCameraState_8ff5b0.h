// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Base form: shared header skyrim/camera/ThirdPersonState_8fd390.h for TESCameraState.
// TweenMenuCameraState, TweenMenuCameraState::GetRotation, TweenMenuCameraState::~TweenMenuCameraState, TweenMenuCameraState::Begin, TweenMenuCameraState::End, TweenMenuCameraState::Update, TweenMenuCameraState::GetTranslation: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// TweenMenuCameraState layout fields: CRASHLOGGER_PDB(59818@2026.10.24)
// NiQuaternion::FromEulerAnglesXYZ: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint2 fields: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim/camera/ThirdPersonState_8fd390.h"

class TweenMenuCameraState : public TESCameraState
{
public:
    ~TweenMenuCameraState() override;  // 00
    void Begin() override;  // 01
    void End() override;  // 02
    void Update(BSTSmartPointer<TESCameraState>& a_nextState) override;  // 03
    void GetRotation(NiQuaternion& a_rotation) const override;  // compared: 0x8ff5b0  // slot 04
    void GetTranslation(NiPoint3& a_translation) const override;  // 05

    NiQuaternion initialRotation;  // 20
    float initialFOV;  // 30
    float currentAddedRotX;  // 34
    float currentAddedRotY;  // 38
    float targetAddedRotX;  // 3C
    float targetAddedRotY;  // 40
    float currentAddedFOV;  // 44
    float targetAddedFOV;  // 48
    bool endingState;  // 4C
};
static_assert(sizeof(TweenMenuCameraState) == 0x50, "TweenMenuCameraState size");
